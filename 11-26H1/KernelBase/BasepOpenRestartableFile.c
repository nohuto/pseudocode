/*
 * XREFs of BasepOpenRestartableFile @ 0x180117264
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     ReadFile @ 0x180025E80 (ReadFile.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     GetOverlappedResult @ 0x1800BB400 (GetOverlappedResult.c)
 *     BasepCopyFileCallback @ 0x1800D5AF0 (BasepCopyFileCallback.c)
 *     BaseMarkFileForDelete @ 0x1800D5D50 (BaseMarkFileForDelete.c)
 *     BasepChecksum @ 0x1800FF1D8 (BasepChecksum.c)
 *     BasepOpenFileForWrite @ 0x180117884 (BasepOpenFileForWrite.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x180127A68 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x180128688 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepOpenRestartableFile(
        void *a1,
        const WCHAR *a2,
        HANDLE *a3,
        _DWORD *a4,
        int a5,
        __int64 a6,
        _QWORD *a7,
        __int64 *a8,
        int a9,
        int a10,
        _DWORD *a11)
{
  const WCHAR *v11; // r11
  __int64 v13; // rbx
  unsigned int v14; // esi
  int v15; // r15d
  int v16; // r12d
  int v17; // edi
  int v18; // eax
  DWORD v19; // r10d
  __int64 v20; // rax
  int v21; // eax
  int v22; // edi
  int IsCopyOverSMBCAWithLargeMTU; // eax
  _DWORD *v24; // rcx
  char v25; // al
  HANDLE v26; // rcx
  NTSTATUS v27; // eax
  NTSTATUS v28; // ecx
  _OWORD *Heap; // rax
  _OWORD *v30; // rdi
  int v31; // eax
  unsigned __int64 v32; // rdx
  int v33; // eax
  _QWORD *v34; // rcx
  _DWORD *v35; // rax
  _DWORD *v36; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-D0h] BYREF
  int v39; // [rsp+34h] [rbp-CCh]
  int v40; // [rsp+38h] [rbp-C8h]
  DWORD v41; // [rsp+3Ch] [rbp-C4h]
  int v42; // [rsp+40h] [rbp-C0h]
  int v43; // [rsp+44h] [rbp-BCh]
  _QWORD *v44; // [rsp+48h] [rbp-B8h]
  __int64 FsInformation; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v46; // [rsp+58h] [rbp-A8h]
  _DWORD *v47; // [rsp+60h] [rbp-A0h]
  HANDLE hTemplateFile; // [rsp+68h] [rbp-98h]
  const WCHAR *v49; // [rsp+70h] [rbp-90h]
  struct _OVERLAPPED Overlapped; // [rsp+78h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-68h] BYREF
  __int128 v52; // [rsp+A8h] [rbp-58h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp-48h]
  _BYTE Buffer[48]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v55; // [rsp+F0h] [rbp-10h]

  v11 = a2;
  v44 = a7;
  v46 = a11;
  hTemplateFile = a1;
  v49 = a2;
  Size = 0LL;
  v13 = *a8;
  v14 = 0;
  v55 = 0LL;
  v15 = 0;
  NumberOfBytesRead = 0;
  v16 = 0;
  v39 = 0;
  FsInformation = 0LL;
  v47 = a4;
  v40 = a5 & 1;
  v17 = 1;
  v42 = a5 & 2;
  v52 = 0LL;
  IoStatusBlock = 0LL;
  v18 = a10 != 0 ? 673185792 : 671088640;
  *(_OWORD *)Buffer = 0LL;
  if ( (a5 & 0x11000) == 0 )
    v18 = a10 != 0 ? 136314880 : 0x8000000;
  v19 = v18 | a9;
  memset(&Buffer[16], 0, 32);
  memset(&Overlapped, 0, sizeof(Overlapped));
  while ( 1 )
  {
    v41 = v19;
    v20 = BasepOpenFileForWrite(v11, v19, hTemplateFile);
    *a3 = (HANDLE)v20;
    if ( v20 == -1 )
      goto LABEL_78;
    v43 = v41 & 0x20000000;
    *v47 = (v41 & 0x20000000) != 0;
    if ( !v17 )
      break;
    v21 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
    if ( v21 < 0 )
    {
      BaseSetLastNTError(v21);
      goto LABEL_22;
    }
    if ( (FsInformation & 0x1000000000LL) == 0 || (FsInformation & 0x100000000000LL) != 0 )
    {
      v22 = HIDWORD(FsInformation) & 0x10000;
LABEL_12:
      IsCopyOverSMBCAWithLargeMTU = 0;
      goto LABEL_13;
    }
    v22 = HIDWORD(FsInformation) & 0x10000;
    if ( (__int64)*v44 <= 0x800000 )
      goto LABEL_12;
    IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(*a3);
LABEL_13:
    v24 = v46;
    *v46 = IsCopyOverSMBCAWithLargeMTU;
    if ( v22 )
    {
      v25 = BasepAllowProduceDirtyPagesOnCsvFs(*v44);
      v24 = v46;
      if ( !v25 )
        v16 = 1;
    }
    if ( *v47 || v42 || !*v24 && !v16 )
      break;
    CloseHandle(*a3);
    v11 = v49;
    v19 = v41 | 0x20000000;
    v17 = 0;
    *a3 = (HANDLE)-1LL;
  }
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( Overlapped.hEvent )
  {
    v26 = *a3;
    if ( v43 )
    {
      v27 = NtQueryVolumeInformationFile(v26, &IoStatusBlock, &v52, 0x18u, FileFsSizeInformation);
      if ( v27 < 0 )
      {
        v28 = v27;
        goto LABEL_27;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(Size));
      v30 = Heap;
      if ( !Heap )
      {
        v28 = -1073741801;
LABEL_27:
        BaseSetLastNTError(v28);
LABEL_22:
        v15 = 1;
        goto LABEL_71;
      }
      memset_0(Heap, 0, HIDWORD(Size));
      if ( !ReadFile(*a3, v30, HIDWORD(Size), &NumberOfBytesRead, &Overlapped) && NtCurrentTeb()->LastErrorValue != 997
        || !GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1)
        || NumberOfBytesRead < 0x38 )
      {
        if ( v40 && v39 )
        {
          RtlSetLastWin32Error(0xB7u);
          v15 = 1;
        }
        goto LABEL_70;
      }
      *(_OWORD *)Buffer = *v30;
      *(_OWORD *)&Buffer[16] = v30[1];
      *(_OWORD *)&Buffer[32] = v30[2];
      v55 = *((_QWORD *)v30 + 6);
LABEL_42:
      if ( (*(_WORD *)Buffer == 31387 && v42 || *(_WORD *)Buffer == 19139 && (a5 & 0x4000) != 0)
        && *(_WORD *)&Buffer[2] == 56
        && *(_OWORD *)&Buffer[24] == *(_OWORD *)(a6 + 24)
        && *(_DWORD *)&Buffer[4] == *(_DWORD *)(a6 + 4)
        && *(_OWORD *)&Buffer[8] == *(_OWORD *)(a6 + 8)
        && (v31 = BasepChecksum((unsigned __int16 *)Buffer), HIDWORD(v55) == v31) )
      {
        v32 = *(_QWORD *)&Buffer[40];
        if ( v43 )
        {
          v32 = ~(unsigned __int64)(unsigned int)(HIDWORD(Size) - 1) & *(_QWORD *)&Buffer[40];
          *(_QWORD *)&Buffer[40] = v32;
        }
        v33 = v55;
        *(_DWORD *)(a6 + 48) = v55;
        *(_QWORD *)(a6 + 40) = v32;
        if ( v33 )
        {
          if ( v13 )
          {
            v34 = v44;
            *(_QWORD *)(v13 + 8) = *v44;
            *(_DWORD *)(v13 + 16) = v55;
            *(_QWORD *)(v13 + 56) = *v34;
            *(_DWORD *)(v13 + 20) = 1;
            *(_DWORD *)(v13 + 24) = RtlNtStatusToDosError(-1073741248);
            *(_QWORD *)(v13 + 64) = *(_QWORD *)(v13 + 8);
            *(_QWORD *)(v13 + 32) = hTemplateFile;
            *(_QWORD *)(v13 + 40) = *a3;
            if ( !(unsigned int)BasepCopyFileCallback(7, v13) || (v35 = *(_DWORD **)(v13 + 112)) != 0LL && *v35 )
            {
              v36 = *(_DWORD **)(v13 + 112);
              if ( v36 && *v36 )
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
          if ( v13 )
            *(_QWORD *)(v13 + 8) = v32;
          v14 = 1;
        }
      }
      else if ( v40 && v39 )
      {
        RtlSetLastWin32Error(0xB7u);
        v15 = 1;
      }
      if ( v30 )
LABEL_70:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
    }
    else
    {
      if ( ReadFile(v26, Buffer, 0x38u, &NumberOfBytesRead, &Overlapped) || NtCurrentTeb()->LastErrorValue == 997 )
      {
        if ( GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1) )
        {
          v30 = 0LL;
          if ( NumberOfBytesRead >= 0x38 )
            goto LABEL_42;
        }
      }
LABEL_78:
      if ( v40 && v39 )
      {
        RtlSetLastWin32Error(0xB7u);
        goto LABEL_22;
      }
    }
  }
LABEL_71:
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  if ( !v14 && *a3 != (HANDLE)-1LL )
  {
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
  }
  if ( v15 )
  {
    return 0;
  }
  else if ( !v14 )
  {
    return 1;
  }
  return v14;
}
