/*
 * XREFs of BasepOpenRestartableFile @ 0x1801138C4
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 * Callees:
 *     GetOverlappedResult @ 0x180019F30 (GetOverlappedResult.c)
 *     ReadFile @ 0x18001AE70 (ReadFile.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventA @ 0x1800670C0 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x1800D1E20 (BasepCopyFileCallback.c)
 *     BaseMarkFileForDelete @ 0x1800D2080 (BaseMarkFileForDelete.c)
 *     BasepChecksum @ 0x1800FB924 (BasepChecksum.c)
 *     BasepOpenFileForWrite @ 0x180113EE8 (BasepOpenFileForWrite.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x180123998 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x180123F40 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BasepOpenRestartableFile(
        HANDLE hTemplateFile,
        LPCWSTR lpFileName,
        HANDLE *a3,
        DWORD *a4,
        int a5,
        __int64 a6,
        _QWORD *a7,
        __int64 *a8,
        int a9,
        int a10,
        _DWORD *a11)
{
  unsigned int v11; // ebx
  const WCHAR *v12; // r11
  unsigned int v14; // r13d
  int v15; // r15d
  _OWORD *v16; // r12
  HANDLE v17; // rdx
  __int64 v18; // rdi
  DWORD v19; // esi
  __int64 v20; // rax
  NTSTATUS v21; // eax
  __int64 v22; // r8
  int v23; // esi
  int IsCopyOverSMBCAWithLargeMTU; // eax
  _DWORD *v25; // rdx
  char v26; // al
  int v27; // ecx
  NTSTATUS v28; // ecx
  HANDLE v29; // rcx
  _OWORD *Heap; // rax
  int v31; // eax
  __int64 v32; // r10
  unsigned __int64 v33; // rdx
  int v34; // eax
  _QWORD *v35; // rcx
  _DWORD *v36; // rax
  _DWORD *v37; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v40; // [rsp+34h] [rbp-CCh]
  int v41; // [rsp+38h] [rbp-C8h]
  int v42; // [rsp+3Ch] [rbp-C4h]
  int v43; // [rsp+40h] [rbp-C0h]
  int v44; // [rsp+44h] [rbp-BCh]
  _QWORD *v45; // [rsp+48h] [rbp-B8h]
  __int64 FsInformation; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v47; // [rsp+58h] [rbp-A8h]
  DWORD *v48; // [rsp+60h] [rbp-A0h]
  HANDLE v49; // [rsp+68h] [rbp-98h]
  LPCWSTR v50; // [rsp+70h] [rbp-90h]
  __int64 v51; // [rsp+78h] [rbp-88h]
  struct _OVERLAPPED Overlapped; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v54; // [rsp+B0h] [rbp-50h] BYREF
  SIZE_T Size; // [rsp+C0h] [rbp-40h]
  _OWORD Buffer[3]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v57; // [rsp+F8h] [rbp-8h]

  v11 = 0;
  v49 = hTemplateFile;
  v51 = a6;
  v12 = lpFileName;
  v45 = a7;
  v14 = 0;
  v15 = 0;
  v50 = lpFileName;
  v16 = 0LL;
  v17 = hTemplateFile;
  v48 = a4;
  v18 = *a8;
  v47 = a11;
  Size = 0LL;
  v57 = 0LL;
  NumberOfBytesRead = 0;
  v41 = 0;
  v54 = 0LL;
  v42 = a5 & 1;
  FsInformation = 0LL;
  v43 = 0;
  v44 = 1;
  v19 = a9 | (a10 != 0 ? 136314880 : 0x8000000) | 0x20000000;
  IoStatusBlock = 0LL;
  if ( (a5 & 0x11000) == 0 )
    v19 = a9 | (a10 != 0 ? 136314880 : 0x8000000);
  memset(Buffer, 0, sizeof(Buffer));
  memset(&Overlapped, 0, sizeof(Overlapped));
  while ( 1 )
  {
    v40 = v19;
    v20 = BasepOpenFileForWrite(v12, v19, v17);
    *a3 = (HANDLE)v20;
    if ( v20 == -1 )
      goto LABEL_74;
    *v48 = (v19 >> 29) & 1;
    if ( !v44 )
      goto LABEL_27;
    v21 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
    if ( v21 < 0 )
      goto LABEL_23;
    if ( (FsInformation & 0x1000000000LL) == 0 || (FsInformation & 0x100000000000LL) != 0 )
    {
      v23 = HIDWORD(FsInformation) & 0x10000;
    }
    else
    {
      v23 = HIDWORD(FsInformation) & 0x10000;
      if ( (__int64)*v45 > 0x800000 )
      {
        IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(*a3);
        goto LABEL_13;
      }
    }
    IsCopyOverSMBCAWithLargeMTU = 0;
LABEL_13:
    v25 = v47;
    *v47 = IsCopyOverSMBCAWithLargeMTU;
    if ( v23 )
    {
      v26 = BasepAllowProduceDirtyPagesOnCsvFs(*v45, v25, v22);
      v27 = v43;
      v25 = v47;
      if ( !v26 )
        v27 = 1;
      v43 = v27;
    }
    else
    {
      v27 = v43;
    }
    if ( *v48 || (a5 & 2) != 0 || !*v25 && !v27 )
      break;
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
    v12 = v50;
    v19 = v40 | 0x20000000;
    v17 = v49;
    v44 = 0;
  }
  v19 = v40;
LABEL_27:
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !Overlapped.hEvent )
    goto LABEL_77;
  v29 = *a3;
  if ( (v19 & 0x20000000) != 0 )
  {
    v21 = NtQueryVolumeInformationFile(v29, &IoStatusBlock, &v54, 0x18u, FileFsSizeInformation);
    if ( v21 < 0 )
    {
LABEL_23:
      v28 = v21;
      goto LABEL_24;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(Size));
    v16 = Heap;
    if ( !Heap )
    {
      v28 = -1073741801;
LABEL_24:
      BaseSetLastNTError(v28);
LABEL_25:
      v15 = 1;
      goto LABEL_77;
    }
    memset_0(Heap, 0, HIDWORD(Size));
    if ( (ReadFile(*a3, v16, HIDWORD(Size), &NumberOfBytesRead, &Overlapped) || NtCurrentTeb()->LastErrorValue == 997)
      && GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1)
      && NumberOfBytesRead >= 0x38 )
    {
      Buffer[0] = *v16;
      Buffer[1] = v16[1];
      Buffer[2] = v16[2];
      v57 = *((_QWORD *)v16 + 6);
LABEL_44:
      if ( (LOWORD(Buffer[0]) == 31387 && (a5 & 2) != 0 || LOWORD(Buffer[0]) == 19139 && (a5 & 0x4000) != 0)
        && WORD1(Buffer[0]) == 56
        && *(_OWORD *)((char *)&Buffer[1] + 8) == *(_OWORD *)(v51 + 24)
        && DWORD1(Buffer[0]) == *(_DWORD *)(v51 + 4)
        && *(_OWORD *)((char *)Buffer + 8) == *(_OWORD *)(v51 + 8)
        && (v31 = BasepChecksum((unsigned __int16 *)Buffer), HIDWORD(v57) == v31) )
      {
        v33 = *((_QWORD *)&Buffer[2] + 1);
        if ( (v40 & 0x20000000) != 0 )
        {
          v33 = ~(unsigned __int64)(unsigned int)(HIDWORD(Size) - 1) & *((_QWORD *)&Buffer[2] + 1);
          *((_QWORD *)&Buffer[2] + 1) = v33;
        }
        v34 = v57;
        *(_DWORD *)(v32 + 48) = v57;
        *(_QWORD *)(v32 + 40) = v33;
        if ( v34 )
        {
          if ( v18 )
          {
            v35 = v45;
            *(_QWORD *)(v18 + 8) = *v45;
            *(_DWORD *)(v18 + 16) = v57;
            *(_QWORD *)(v18 + 56) = *v35;
            *(_DWORD *)(v18 + 20) = 1;
            *(_DWORD *)(v18 + 24) = RtlNtStatusToDosError(-1073741248);
            *(_QWORD *)(v18 + 64) = *(_QWORD *)(v18 + 8);
            *(_QWORD *)(v18 + 32) = v49;
            *(_QWORD *)(v18 + 40) = *a3;
            if ( !(unsigned int)BasepCopyFileCallback(7, v18) || (v36 = *(_DWORD **)(v18 + 112)) != 0LL && *v36 )
            {
              v37 = *(_DWORD **)(v18 + 112);
              if ( v37 && *v37 )
                BaseMarkFileForDelete(*a3, 0);
              BaseSetLastNTError(-1073741248);
            }
            else
            {
              v14 = 2;
            }
          }
        }
        else
        {
          if ( v18 )
            *(_QWORD *)(v18 + 8) = v33;
          v14 = 1;
        }
      }
      else if ( v42 && v41 )
      {
        RtlSetLastWin32Error(0xB7u);
        v15 = 1;
      }
      if ( !v16 )
        goto LABEL_77;
    }
    else if ( v42 && v41 )
    {
      RtlSetLastWin32Error(0xB7u);
      v15 = 1;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    goto LABEL_77;
  }
  if ( (ReadFile(v29, Buffer, 0x38u, &NumberOfBytesRead, &Overlapped) || NtCurrentTeb()->LastErrorValue == 997)
    && GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1)
    && NumberOfBytesRead >= 0x38 )
  {
    goto LABEL_44;
  }
LABEL_74:
  if ( v42 && v41 )
  {
    RtlSetLastWin32Error(0xB7u);
    goto LABEL_25;
  }
LABEL_77:
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  if ( !v14 && *a3 != (HANDLE)-1LL )
  {
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
  }
  if ( !v15 )
  {
    if ( !v14 )
      return 1;
    return v14;
  }
  return v11;
}
