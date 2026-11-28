/*
 * XREFs of InternalFindFirstFileExW @ 0x18007E1E0
 * Callers:
 *     GetLongPathNameW @ 0x18007D9C0 (GetLongPathNameW.c)
 *     FindFirstFileW @ 0x18007E160 (FindFirstFileW.c)
 *     FindFirstFileExW @ 0x18007E1A0 (FindFirstFileExW.c)
 *     GetShortPathNameW @ 0x18007ED10 (GetShortPathNameW.c)
 *     FindFirstFileA @ 0x18007F520 (FindFirstFileA.c)
 *     GetInstalledMUILanguages @ 0x18008BBB0 (GetInstalledMUILanguages.c)
 *     FindFirstFileExA @ 0x18010B4F0 (FindFirstFileExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     BaseFindFirstDevice @ 0x180190498 (BaseFindFirstDevice.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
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
  ULONG QueryFlags; // eax
  unsigned __int8 *p_Src; // rdx
  int v24; // edi
  unsigned int v25; // eax
  bool v26; // cc
  unsigned __int64 v27; // rbx
  unsigned int v28; // eax
  unsigned __int64 v29; // rbx
  _RTL_CRITICAL_SECTION_DEBUG *v30; // rdi
  _RTL_CRITICAL_SECTION *Heap; // rax
  _RTL_CRITICAL_SECTION *v32; // rbx
  ULONG v34; // ecx
  ULONG v35; // ecx
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR PartName[2]; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING NtName; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+88h] [rbp-78h] BYREF
  _WORD v41[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v42; // [rsp+ACh] [rbp-54h]
  char *v43; // [rsp+B0h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  char FileInformation[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v47; // [rsp+108h] [rbp+8h]
  __int64 v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  int v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+12Ch] [rbp+2Ch]
  int v52; // [rsp+138h] [rbp+38h]
  unsigned int v53; // [rsp+13Ch] [rbp+3Ch]
  int v54; // [rsp+140h] [rbp+40h]
  unsigned __int8 v55; // [rsp+144h] [rbp+44h] BYREF
  char v56[24]; // [rsp+146h] [rbp+46h] BYREF
  char Src; // [rsp+15Eh] [rbp+5Eh] BYREF

  FileHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)PartName = 0LL;
  NtName = 0LL;
  IoStatusBlock = 0LL;
  memset_0(FileInformation, 0, 0x268uLL);
  v42 = 0;
  memset(&RelativeName, 0, sizeof(RelativeName));
  DestinationString = 0LL;
  if ( a2 < 2 && a4 < 2 && (a6 & 0xFFFFFFF8) == 0 )
  {
    RtlInitUnicodeString(&DestinationString, DosName);
    v10 = DestinationString.Length && DestinationString.Buffer[(DestinationString.Length >> 1) - 1] == 46;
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
      v41[0] = v13;
      v43 = (char *)DestinationString.Buffer + (v13 >> 16);
      v41[1] = v13;
      return BaseFindFirstDevice(v41, a3);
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
          goto LABEL_61;
        }
        if ( !LOWORD(PartName[0]) )
        {
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          NtClose(FileHandle);
          v34 = 2;
          goto LABEL_65;
        }
        if ( LOWORD(PartName[0]) == 6 && RtlCompareMemory(PartName[1], L"*.*", 6uLL) == 6 )
        {
          LOWORD(PartName[0]) = 2;
LABEL_29:
          QueryFlags = 10;
          if ( (a6 & 4) == 0 )
            QueryFlags = 2;
          v19 = NtQueryDirectoryFileEx(
                  FileHandle,
                  0LL,
                  0LL,
                  0LL,
                  &IoStatusBlock,
                  FileInformation,
                  0x268u,
                  (FILE_INFORMATION_CLASS)(3 - (a2 != 0)),
                  QueryFlags,
                  (PUNICODE_STRING)PartName);
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          if ( v19 >= 0 )
          {
            p_Src = &v55;
            v24 = v52;
            *(_QWORD *)(a3 + 4) = v47;
            *(_QWORD *)(a3 + 12) = v48;
            *(_QWORD *)(a3 + 20) = v49;
            *(_DWORD *)(a3 + 28) = v51;
            *(_DWORD *)(a3 + 32) = v50;
            v25 = v53;
            v26 = v53 <= 0x206;
            *(_DWORD *)a3 = v24;
            if ( !v26 )
              v25 = 518;
            v27 = v25;
            if ( !a2 )
              p_Src = (unsigned __int8 *)&Src;
            memcpy_0((void *)(a3 + 44), p_Src, v25);
            *(_WORD *)(a3 + 2 * (v27 >> 1) + 44) = 0;
            if ( a2 )
            {
              *(_WORD *)(a3 + 564) = 0;
            }
            else
            {
              v28 = (char)v55;
              if ( v55 >= 0x18u )
                v28 = 24;
              v29 = v28;
              memcpy_0((void *)(a3 + 564), v56, v28);
              *(_WORD *)(a3 + 2 * (v29 >> 1) + 564) = 0;
            }
            if ( (v24 & 0x400) != 0 )
              *(_DWORD *)(a3 + 36) = v54;
            v30 = (_RTL_CRITICAL_SECTION_DEBUG *)FileHandle;
            Heap = (_RTL_CRITICAL_SECTION *)RtlAllocateHeap(
                                              NtCurrentPeb()->ProcessHeap,
                                              KernelBaseGlobalData + 786432,
                                              0x50uLL);
            v32 = Heap;
            if ( Heap )
            {
              Heap->DebugInfo = v30;
              *(_QWORD *)&Heap->LockCount = 0LL;
              Heap->OwningThread = 0LL;
              Heap->LockSemaphore = 0LL;
              LODWORD(Heap->SpinCount) = a2;
              HIDWORD(Heap->SpinCount) = a6;
              if ( RtlInitializeCriticalSection(Heap + 1) >= 0 )
                return (__int64)v32;
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
            }
            NtClose(FileHandle);
            v34 = 8;
LABEL_65:
            RtlSetLastWin32Error(v34);
            return -1LL;
          }
          NtClose(FileHandle);
LABEL_61:
          BaseSetLastNTError(v19);
          return -1LL;
        }
        v20 = 0;
        v21 = (WCHAR *)PartName[1];
        if ( !(LOWORD(PartName[0]) >> 1) )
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
            goto LABEL_47;
LABEL_27:
          ++v20;
          ++v21;
          if ( v20 >= LOWORD(PartName[0]) >> 1 )
            goto LABEL_28;
        }
        *v21 = 62;
LABEL_47:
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
  v35 = 50;
  if ( a4 != 2 )
    v35 = 87;
  RtlSetLastWin32Error(v35);
  return -1LL;
}
