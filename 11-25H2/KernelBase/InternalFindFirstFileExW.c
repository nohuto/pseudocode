/*
 * XREFs of InternalFindFirstFileExW @ 0x18005AA50
 * Callers:
 *     GetLongPathNameW @ 0x18005A1D0 (GetLongPathNameW.c)
 *     FindFirstFileW @ 0x18005A9D0 (FindFirstFileW.c)
 *     FindFirstFileExW @ 0x18005AA10 (FindFirstFileExW.c)
 *     GetShortPathNameW @ 0x18005B8A0 (GetShortPathNameW.c)
 *     FindFirstFileA @ 0x180069AB0 (FindFirstFileA.c)
 *     GetInstalledMUILanguages @ 0x180094A08 (GetInstalledMUILanguages.c)
 *     FindFirstFileExA @ 0x180108C90 (FindFirstFileExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     BaseFindFirstDevice @ 0x1801918A4 (BaseFindFirstDevice.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall InternalFindFirstFileExW(PCWSTR DosName, int a2, __int64 a3, int a4, int a5, int a6)
{
  bool v10; // r15
  PWCH Buffer; // r13
  ULONG IsDosDeviceName_U; // eax
  unsigned __int64 v13; // rbx
  USHORT Length; // ax
  __int16 v15; // cx
  unsigned int v16; // edx
  bool v17; // di
  NTSTATUS v18; // eax
  int v19; // ebx
  unsigned int v20; // eax
  WCHAR *v21; // rdx
  unsigned __int8 *p_Src; // rdx
  int v23; // edi
  unsigned int v24; // eax
  bool v25; // cc
  unsigned __int64 v26; // rbx
  unsigned int v27; // ecx
  unsigned __int64 v28; // rbx
  _RTL_CRITICAL_SECTION_DEBUG *v29; // rdi
  _RTL_CRITICAL_SECTION *Heap; // rax
  _RTL_CRITICAL_SECTION *v31; // rbx
  ULONG v33; // ecx
  ULONG v34; // ecx
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR PartName[2]; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING NtName; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+88h] [rbp-78h] BYREF
  _WORD v40[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v41; // [rsp+ACh] [rbp-54h]
  char *v42; // [rsp+B0h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  char FileInformation[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v46; // [rsp+108h] [rbp+8h]
  __int64 v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  int v49; // [rsp+128h] [rbp+28h]
  int v50; // [rsp+12Ch] [rbp+2Ch]
  int v51; // [rsp+138h] [rbp+38h]
  unsigned int v52; // [rsp+13Ch] [rbp+3Ch]
  int v53; // [rsp+140h] [rbp+40h]
  unsigned __int8 v54; // [rsp+144h] [rbp+44h] BYREF
  __int16 v55[12]; // [rsp+146h] [rbp+46h] BYREF
  char Src; // [rsp+15Eh] [rbp+5Eh] BYREF

  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_OWORD *)PartName = 0LL;
  NtName = 0LL;
  IoStatusBlock = 0LL;
  memset_0(FileInformation, 0, 0x268uLL);
  v41 = 0;
  memset(&RelativeName, 0, sizeof(RelativeName));
  DestinationString = 0LL;
  if ( a2 < 2 && a4 < 2 && (a6 & 0xFFFFFFF8) == 0 )
  {
    RtlInitUnicodeString(&DestinationString, DosName);
    v10 = DestinationString.Length
       && DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] == 46;
    if ( !RtlDosPathNameToRelativeNtPathName_U(DosName, &NtName, &PartName[1], &RelativeName) )
    {
      RtlSetLastWin32Error(3u);
      return -1LL;
    }
    Buffer = NtName.Buffer;
    IsDosDeviceName_U = RtlIsDosDeviceName_U(DestinationString.Buffer);
    v13 = IsDosDeviceName_U;
    if ( IsDosDeviceName_U )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v40[0] = v13;
      v42 = (char *)DestinationString.Buffer + (v13 >> 16);
      v40[1] = v13;
      return BaseFindFirstDevice(v40, a3);
    }
    Length = NtName.Length;
    if ( PartName[1] )
      v15 = NtName.Length + LOWORD(NtName.Buffer) - LOWORD(PartName[1]);
    else
      v15 = 0;
    LOWORD(PartName[0]) = v15;
    WORD1(PartName[0]) = v15;
    if ( !RelativeName.RelativeName.Length || RelativeName.RelativeName.Buffer == PartName[1] )
    {
      RelativeName.ContainingDirectory = 0LL;
      if ( !PartName[1] )
        goto LABEL_14;
      Length = LOWORD(PartName[1]) - LOWORD(NtName.Buffer);
    }
    else
    {
      if ( !PartName[1] )
      {
LABEL_14:
        v16 = Length >> 1;
        v17 = v16 >= 2 && NtName.Buffer[v16 - 2] != 58 && NtName.Buffer[v16 - 1] == 92;
        ObjectAttributes.RootDirectory = RelativeName.ContainingDirectory;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = ((a6 & 1) == 0) << 6;
        ObjectAttributes.ObjectName = &NtName;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v18 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
        v19 = v18;
        if ( v17 && (v18 == -1073741565 || v18 == -1073741811) )
        {
          NtName.Length -= 2;
          v19 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
        }
        if ( v19 < 0 )
        {
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          if ( v19 == -1073741788 || v19 == -1073741772 )
          {
            BaseSetLastNTError(-1073741766);
            return -1LL;
          }
          goto LABEL_60;
        }
        if ( !LOWORD(PartName[0]) )
        {
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          NtClose(FileHandle);
          v33 = 2;
          goto LABEL_64;
        }
        if ( LOWORD(PartName[0]) == 6 && RtlCompareMemory(PartName[1], L"*.*", 6uLL) == 6 )
        {
          LOWORD(PartName[0]) = 2;
LABEL_29:
          v19 = NtQueryDirectoryFileEx(
                  FileHandle,
                  0LL,
                  0LL,
                  0LL,
                  &IoStatusBlock,
                  FileInformation,
                  0x268u,
                  (FILE_INFORMATION_CLASS)(3 - (a2 != 0)),
                  2 * (a6 & 4 | 1),
                  (PUNICODE_STRING)PartName);
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          if ( v19 >= 0 )
          {
            p_Src = &v54;
            v23 = v51;
            *(_QWORD *)(a3 + 4) = v46;
            *(_QWORD *)(a3 + 12) = v47;
            *(_QWORD *)(a3 + 20) = v48;
            *(_DWORD *)(a3 + 28) = v50;
            *(_DWORD *)(a3 + 32) = v49;
            v24 = v52;
            v25 = v52 <= 0x206;
            *(_DWORD *)a3 = v23;
            if ( !v25 )
              v24 = 518;
            v26 = v24;
            if ( !a2 )
              p_Src = (unsigned __int8 *)&Src;
            memcpy_0((void *)(a3 + 44), p_Src, v24);
            *(_WORD *)(a3 + 2 * (v26 >> 1) + 44) = 0;
            if ( a2 )
            {
              *(_WORD *)(a3 + 564) = 0;
            }
            else
            {
              if ( v54 > 0x1Au || (v27 = (char)v54, (unsigned int)(char)v54 >= 0x18) )
                v27 = 24;
              v28 = v27;
              memcpy_0((void *)(a3 + 564), v55, v27);
              *(_WORD *)(a3 + 2 * (v28 >> 1) + 564) = 0;
            }
            if ( (v23 & 0x400) != 0 )
              *(_DWORD *)(a3 + 36) = v53;
            v29 = (_RTL_CRITICAL_SECTION_DEBUG *)FileHandle;
            Heap = (_RTL_CRITICAL_SECTION *)RtlAllocateHeap(
                                              NtCurrentPeb()->ProcessHeap,
                                              KernelBaseGlobalData + 786432,
                                              0x50uLL);
            v31 = Heap;
            if ( Heap )
            {
              Heap->DebugInfo = v29;
              *(_QWORD *)&Heap->LockCount = 0LL;
              Heap->OwningThread = 0LL;
              Heap->LockSemaphore = 0LL;
              LODWORD(Heap->SpinCount) = a2;
              HIDWORD(Heap->SpinCount) = a6;
              if ( RtlInitializeCriticalSection(Heap + 1) >= 0 )
                return (__int64)v31;
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
            }
            NtClose(FileHandle);
            v33 = 8;
LABEL_64:
            RtlSetLastWin32Error(v33);
            return -1LL;
          }
          NtClose(FileHandle);
LABEL_60:
          BaseSetLastNTError(v19);
          return -1LL;
        }
        v20 = 0;
        v21 = (WCHAR *)PartName[1];
        if ( ((__int64)PartName[0] & 0xFFFE) == 0 )
        {
LABEL_28:
          if ( v10 && *(v21 - 1) == 42 )
            *(v21 - 1) = 60;
          goto LABEL_29;
        }
        while ( 1 )
        {
          if ( v20 && *v21 == 46 && *(v21 - 1) == 42 )
            *(v21 - 1) = 60;
          if ( *v21 == 63 )
            break;
          if ( *v21 == 42 )
            goto LABEL_45;
LABEL_27:
          ++v20;
          ++v21;
          if ( v20 >= LOWORD(PartName[0]) >> 1 )
            goto LABEL_28;
        }
        *v21 = 62;
LABEL_45:
        if ( v20 && *(v21 - 1) == 46 )
          *(v21 - 1) = 34;
        goto LABEL_27;
      }
      NtName.Buffer = RelativeName.RelativeName.Buffer;
      Length = LOWORD(PartName[1]) - LOWORD(RelativeName.RelativeName.Buffer);
    }
    NtName.MaximumLength = Length;
    NtName.Length = Length;
    goto LABEL_14;
  }
  v34 = 50;
  if ( a4 != 2 )
    v34 = 87;
  RtlSetLastWin32Error(v34);
  return -1LL;
}
