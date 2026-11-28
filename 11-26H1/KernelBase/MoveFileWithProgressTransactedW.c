/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x1800ED2D0
 * Callers:
 *     MoveFileExW @ 0x1800ED230 (MoveFileExW.c)
 *     MoveFileWithProgressW @ 0x1800ED280 (MoveFileWithProgressW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     DeleteFileW @ 0x1800D2D60 (DeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x1800D30A0 (BasepNotifyTrackingService.c)
 *     BasepMoveFileDelayed @ 0x1800EE2E4 (BasepMoveFileDelayed.c)
 *     SetFileAttributesW @ 0x1800F2270 (SetFileAttributesW.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     RetrieveFinalPathName @ 0x180116278 (RetrieveFinalPathName.c)
 *     AssembleRegistryString @ 0x18011A244 (AssembleRegistryString.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall MoveFileWithProgressTransactedW(
        PCWSTR DosPathName,
        LPCWSTR lpFileName,
        __int64 a3,
        __int64 a4,
        int a5,
        void *a6)
{
  const WCHAR *v6; // r12
  unsigned __int8 v8; // di
  NTSTATUS v9; // eax
  int v10; // eax
  NTSTATUS v11; // ebx
  char *v12; // rax
  _QWORD *v13; // rsi
  unsigned __int8 v14; // r14
  NTSTATUS v15; // ecx
  unsigned __int16 v16; // ax
  USHORT v17; // si
  WCHAR *Heap; // rax
  HANDLE v19; // rsi
  int v20; // ecx
  int v21; // edx
  __int64 v22; // rdx
  PVOID v23; // rax
  int v24; // edx
  unsigned int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // r12
  unsigned int v28; // r14d
  unsigned __int16 v29; // si
  _WORD *v30; // rax
  _WORD *v31; // r15
  __int64 v32; // rdx
  _UNICODE_STRING v33; // xmm6
  HANDLE CurrentTransaction; // rbx
  const WCHAR *v35; // rsi
  NTSTATUS v36; // ebx
  HANDLE FileHandle; // [rsp+88h] [rbp-1B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-1A8h] BYREF
  unsigned int FinalPathName; // [rsp+A0h] [rbp-198h]
  _UNICODE_STRING NtPathName; // [rsp+B0h] [rbp-188h] BYREF
  HANDLE v42; // [rsp+C0h] [rbp-178h] BYREF
  int v43; // [rsp+C8h] [rbp-170h]
  HANDLE hObject; // [rsp+D0h] [rbp-168h] BYREF
  PVOID v45[2]; // [rsp+D8h] [rbp-160h] BYREF
  HANDLE Handle; // [rsp+E8h] [rbp-150h] BYREF
  int v47; // [rsp+F0h] [rbp-148h]
  PVOID P[2]; // [rsp+100h] [rbp-138h] BYREF
  PVOID Src[2]; // [rsp+110h] [rbp-128h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+120h] [rbp-118h] BYREF
  unsigned int v51; // [rsp+130h] [rbp-108h]
  __int64 FileInformation; // [rsp+138h] [rbp-100h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+140h] [rbp-F8h] BYREF
  LPCWSTR v54; // [rsp+170h] [rbp-C8h]
  PCWSTR Path; // [rsp+178h] [rbp-C0h]
  HANDLE TransactionHandle[2]; // [rsp+180h] [rbp-B8h] BYREF
  __int128 v57; // [rsp+190h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+1A0h] [rbp-98h]
  __int64 v59; // [rsp+1A8h] [rbp-90h]
  __int64 v60; // [rsp+1B0h] [rbp-88h]
  HANDLE v61; // [rsp+1B8h] [rbp-80h]
  _BYTE v62[32]; // [rsp+1C0h] [rbp-78h] BYREF
  __int64 v63; // [rsp+1E0h] [rbp-58h]

  v60 = a4;
  v59 = a3;
  v6 = lpFileName;
  v54 = lpFileName;
  Path = DosPathName;
  TransactionHandle[0] = a6;
  memset(&ObjectAttributes, 0, 44);
  FileHandle = (HANDLE)-1LL;
  *(_QWORD *)&NtPathName.Length = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v8 = 0;
  v57 = 0LL;
  LODWORD(v58) = 0;
  memset(v62, 0, sizeof(v62));
  v63 = 0LL;
  Handle = (HANDLE)-1LL;
  LODWORD(hObject) = 0;
  FinalPathName = 0;
  *(_OWORD *)v45 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)P = 0LL;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( lpFileName && RtlIsDosDeviceName_U(lpFileName) )
  {
    v15 = -1073741771;
    goto LABEL_22;
  }
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &NtPathName, 0LL, 0LL) )
    goto LABEL_27;
  if ( (a5 & 4) != 0 && (a5 & 0x10) != 0 )
  {
    v15 = -1073741811;
    goto LABEL_22;
  }
  LODWORD(v42) = a5 & 1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, ((a5 & 8) != 0 ? 2 : 0) | 0x204020);
  if ( v9 < 0 )
  {
    if ( (a5 & 4) != 0 && (unsigned int)(v9 + 1073741772) <= 0xF )
    {
      v21 = 32833;
      if ( _bittest(&v21, v9 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v11 = -1073741811;
        goto LABEL_10;
      }
    }
    v11 = -1073741811;
    if ( v9 == -1073741811 )
      v9 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, (a5 & 8) != 0 ? 16418 : 16416);
  }
  else
  {
    v10 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    if ( v10 >= 0 || v10 == -1073741822 )
    {
      v11 = -1073741811;
    }
    else
    {
      v11 = -1073741811;
      if ( v10 != -1073741811 )
      {
        BaseSetLastNTError(v10);
        goto LABEL_127;
      }
    }
    if ( v10 < 0 )
      goto LABEL_10;
    if ( (FileInformation & 0x400) == 0 )
      goto LABEL_10;
    if ( (unsigned int)(HIDWORD(FileInformation) + 2147483613) <= 3 )
      goto LABEL_10;
    if ( (unsigned int)(HIDWORD(FileInformation) + 1610612733) <= 0x1A )
    {
      v20 = 67109377;
      if ( _bittest(&v20, HIDWORD(FileInformation) + 1610612733) )
        goto LABEL_10;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v9 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, (a5 & 8) != 0 ? 16418 : 16416);
    if ( v9 >= 0 )
      goto LABEL_10;
    if ( ((v9 + 1073741194) & 0xFFFFFFFC) == 0 && v9 != -1073741193 )
      v9 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, ((a5 & 8) != 0 ? 2 : 0) | 0x204020);
  }
  if ( v9 < 0 )
  {
    v15 = v9;
LABEL_22:
    BaseSetLastNTError(v15);
    goto LABEL_127;
  }
LABEL_10:
  if ( (a5 & 4) == 0 || v6 )
  {
    if ( RtlDosPathNameToNtPathName_U(v6, &DestinationString, 0LL, 0LL) )
      goto LABEL_12;
LABEL_27:
    v15 = -1073741766;
    goto LABEL_22;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
LABEL_12:
  if ( (a5 & 4) != 0 )
  {
    if ( (NtCurrentPeb()->AppCompatFlags.QuadPart & 0x800000000LL) != 0 )
    {
      *(_UNICODE_STRING *)Src = NtPathName;
      NtPathName.Buffer = 0LL;
      v47 = 0;
      v16 = _mm_cvtsi128_si32(*(__m128i *)Src);
      v17 = v16 + 6;
      FinalPathName = v16 + 6;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, FinalPathName);
      NtPathName.Buffer = Heap;
      if ( Heap )
      {
        NtPathName.Length = v17 - 2;
        NtPathName.MaximumLength = v17;
        *Heap = 42;
        NtPathName.Buffer[1] = 48;
        v47 = 2;
        memcpy_0(NtPathName.Buffer + 2, Src[1], LOWORD(Src[0]));
        v47 = (LOWORD(Src[0]) >> 1) + 2;
        NtPathName.Buffer[v47] = 0;
      }
      if ( !DestinationString.Length )
        goto LABEL_32;
      v22 = 48LL;
      goto LABEL_107;
    }
    if ( FileHandle == (HANDLE)-1LL
      && NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u) < 0 )
    {
      FileHandle = (HANDLE)-1LL;
    }
    if ( v6 )
    {
      *(_OWORD *)v45 = 0LL;
      v23 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.MaximumLength + 2LL);
      v45[1] = v23;
      if ( v23 )
      {
        memcpy_0(v23, DestinationString.Buffer, DestinationString.Length);
        v24 = DestinationString.Length >> 1;
        v43 = v24;
        v25 = v24;
        while ( v25 && *((_WORD *)v45[1] + v25 - 1) != 92 )
        {
          v25 = --v24;
          v43 = v24;
        }
        *((_WORD *)v45[1] + v25) = 0;
        LOWORD(v45[0]) = 2 * v24;
        WORD1(v45[0]) = 2 * v24 + 2;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v45;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenFile(&Handle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u) < 0 )
          Handle = (HANDLE)-1LL;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v45[1]);
        *(_OWORD *)v45 = 0LL;
      }
    }
    if ( FileHandle != (HANDLE)-1LL )
      LODWORD(hObject) = RetrieveFinalPathName(FileHandle, (PUNICODE_STRING)Src);
    if ( Handle != (HANDLE)-1LL )
    {
      FinalPathName = RetrieveFinalPathName(Handle, (PUNICODE_STRING)v45);
      v51 = FinalPathName;
      if ( FinalPathName )
      {
        v26 = (DestinationString.Length >> 1) - 1;
        v43 = (DestinationString.Length >> 1) - 1;
        while ( DestinationString.Buffer[v26] != 92 )
        {
          v26 = (unsigned int)(v26 - 1);
          v43 = v26;
        }
        if ( (unsigned int)v26 <= 6 )
        {
          LODWORD(v26) = v26 + 1;
          v43 = v26;
        }
        v27 = (unsigned int)v26;
        v28 = (DestinationString.Length >> 1) - v26;
        v29 = LOWORD(v45[0]) + 2 * ((DestinationString.Length >> 1) - v26);
        LOWORD(P[0]) = v29;
        WORD1(P[0]) = v29 + 2;
        v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(v29 + 2));
        v31 = v30;
        P[1] = v30;
        if ( v30 )
        {
          memcpy_0(v30, v45[1], LOWORD(v45[0]));
          memcpy_0(&v31[(unsigned __int64)LOWORD(v45[0]) >> 1], &DestinationString.Buffer[v27], 2LL * v28);
          v31[(unsigned __int64)v29 >> 1] = 0;
        }
        else
        {
          FinalPathName = 0;
          v51 = 0;
        }
        v6 = v54;
      }
      if ( v45[1] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v45[1]);
    }
    if ( FileHandle == (HANDLE)-1LL || !(_DWORD)hObject )
    {
      if ( !NtPathName.Length )
        goto LABEL_50;
      *(_UNICODE_STRING *)Src = NtPathName;
      NtPathName.Buffer = 0LL;
      v32 = 50LL;
    }
    else
    {
      v32 = 49LL;
    }
    AssembleRegistryString(Src, v32, 0LL, &NtPathName);
LABEL_50:
    if ( Handle != (HANDLE)-1LL && FinalPathName )
    {
      AssembleRegistryString(P, 49LL, (unsigned __int8)v42, &DestinationString);
LABEL_32:
      if ( Src[1] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src[1]);
      if ( P[1] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
      if ( NtPathName.Buffer && (!v6 || DestinationString.Buffer) )
      {
        if ( RtlDetermineDosPathNameType_U(Path) == RtlPathTypeUncAbsolute || (a5 & 2) != 0 )
          goto LABEL_42;
        v19 = TransactionHandle[0];
        v11 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 0, TransactionHandle[0]);
        if ( v11 == -1073741772 )
        {
          v11 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 1, 1, v19);
          if ( v11 == -1073741670 )
            v11 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 1, v19);
        }
      }
      else
      {
        v11 = -1073741670;
      }
      if ( v11 >= 0 )
        goto LABEL_15;
LABEL_42:
      v15 = v11;
      goto LABEL_22;
    }
    if ( !DestinationString.Length )
      goto LABEL_32;
    v22 = 50LL;
LABEL_107:
    v33 = DestinationString;
    *(_UNICODE_STRING *)P = DestinationString;
    DestinationString.Buffer = 0LL;
    AssembleRegistryString(P, v22, (unsigned __int8)v42, &DestinationString);
    P[1] = (PVOID)_mm_srli_si128((__m128i)v33, 8).m128i_u64[0];
    goto LABEL_32;
  }
  v12 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
  v13 = v12;
  if ( !v12 )
  {
    v15 = -1073741801;
    goto LABEL_22;
  }
  memcpy_0(v12 + 20, DestinationString.Buffer, DestinationString.Length);
  v14 = (unsigned __int8)v42;
  *(_BYTE *)v13 = (_BYTE)v42;
  v13[1] = 0LL;
  *((_DWORD *)v13 + 4) = DestinationString.Length;
  v11 = NtSetInformationFile(
          FileHandle,
          &IoStatusBlock,
          v13,
          DestinationString.Length + 24,
          (FILE_INFORMATION_CLASS)(((a5 & 0x10) != 0) + 10));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  if ( v11 >= 0 )
  {
LABEL_15:
    v8 = 1;
    goto LABEL_127;
  }
  if ( v11 != -1073741612 && v11 != -1072103368 || (a5 & 2) == 0 )
    goto LABEL_42;
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v62, 0x28u, FileBasicInformation) >= 0 && (v63 & 0x10) != 0 )
  {
    v15 = -1073741638;
    goto LABEL_22;
  }
  NtClose(FileHandle);
  FileHandle = (HANDLE)-1LL;
  v42 = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  CurrentTransaction = RtlGetCurrentTransaction();
  v61 = CurrentTransaction;
  TransactionHandle[0] = BasepMoveFileCopyProgress;
  TransactionHandle[1] = 0LL;
  LODWORD(v57) = a5;
  *((_QWORD *)&v57 + 1) = v59;
  v58 = v60;
  RtlSetCurrentTransaction(0LL);
  v35 = Path;
  v8 = BasepCopyFileExW(
         (_DWORD)Path,
         (_DWORD)v6,
         (unsigned int)TransactionHandle,
         (unsigned int)&v57,
         0LL,
         0LL,
         0LL,
         v14 ^ 1 | 0x804u,
         0,
         (__int64)&v42,
         (__int64)&hObject,
         (__int64)CurrentTransaction,
         0,
         0,
         0,
         0LL);
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( v8 )
  {
    if ( v42 != (HANDLE)-1LL && hObject != (HANDLE)-1LL )
    {
      v36 = BasepNotifyTrackingService(&v42, &ObjectAttributes, (__int64)hObject, (__int64)&DestinationString);
      if ( v36 < 0 && (a5 & 0x20) != 0 )
      {
        if ( hObject != (HANDLE)-1LL )
          CloseHandle(hObject);
        hObject = (HANDLE)-1LL;
        DeleteFileW(v6);
        v8 = 0;
        BaseSetLastNTError(v36);
      }
    }
  }
  if ( v42 != (HANDLE)-1LL )
  {
    CloseHandle(v42);
    v42 = (HANDLE)-1LL;
  }
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
  }
  if ( v8 && !DeleteFileW(v35) )
  {
    SetFileAttributesW(v35, 0x80u);
    DeleteFileW(v35);
  }
LABEL_127:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  if ( NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v8;
}
