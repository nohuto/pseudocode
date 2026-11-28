/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x1800EC000
 * Callers:
 *     MoveFileExW @ 0x1800EBF60 (MoveFileExW.c)
 *     MoveFileWithProgressW @ 0x1800EBFB0 (MoveFileWithProgressW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     BasepMoveFileDelayed @ 0x180057D80 (BasepMoveFileDelayed.c)
 *     SetFileAttributesW @ 0x18006AD90 (SetFileAttributesW.c)
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 *     DeleteFileW @ 0x1800D4BC0 (DeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x1800D4F70 (BasepNotifyTrackingService.c)
 *     RetrieveFinalPathName @ 0x180112AD8 (RetrieveFinalPathName.c)
 *     AssembleRegistryString @ 0x180115F24 (AssembleRegistryString.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall MoveFileWithProgressTransactedW(
        WCHAR *a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        void *a6)
{
  const WCHAR *v7; // r15
  unsigned __int8 v8; // r14
  ULONG OpenOptions; // edi
  NTSTATUS v10; // eax
  int v11; // eax
  NTSTATUS v12; // ebx
  char *v13; // rax
  _QWORD *v14; // rbx
  NTSTATUS v15; // ecx
  unsigned __int16 v16; // ax
  USHORT v17; // si
  WCHAR *Heap; // rax
  __int64 v19; // rdx
  _UNICODE_STRING v20; // xmm6
  PVOID v21; // rsi
  int v22; // eax
  int v23; // edx
  PVOID v24; // rax
  unsigned int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // esi
  __int16 v30; // ax
  unsigned __int64 v31; // r15
  _WORD *v32; // rax
  _WORD *v33; // r14
  __int64 v34; // rdx
  HANDLE TransactionHandle; // rbx
  NTSTATUS v36; // ebx
  __int64 v38; // [rsp+38h] [rbp-200h]
  unsigned __int8 v39; // [rsp+80h] [rbp-1B8h]
  HANDLE FileHandle; // [rsp+88h] [rbp-1B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-1A8h] BYREF
  NTSTATUS FinalPathName; // [rsp+A0h] [rbp-198h]
  _UNICODE_STRING NtPathName; // [rsp+B0h] [rbp-188h] BYREF
  int i; // [rsp+C0h] [rbp-178h]
  HANDLE hObject; // [rsp+C8h] [rbp-170h] BYREF
  HANDLE v46; // [rsp+D0h] [rbp-168h] BYREF
  int v47; // [rsp+D8h] [rbp-160h]
  PVOID v48[2]; // [rsp+E0h] [rbp-158h] BYREF
  HANDLE Handle; // [rsp+F0h] [rbp-148h] BYREF
  PVOID v50[2]; // [rsp+100h] [rbp-138h] BYREF
  int v51; // [rsp+110h] [rbp-128h]
  PVOID Src[2]; // [rsp+120h] [rbp-118h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+130h] [rbp-108h] BYREF
  __int64 FileInformation; // [rsp+140h] [rbp-F8h] BYREF
  PVOID P; // [rsp+148h] [rbp-F0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+150h] [rbp-E8h] BYREF
  __int64 v57; // [rsp+180h] [rbp-B8h]
  int v58[4]; // [rsp+188h] [rbp-B0h] BYREF
  __int64 v59; // [rsp+198h] [rbp-A0h]
  __int64 v60; // [rsp+1A0h] [rbp-98h]
  HANDLE v61; // [rsp+1A8h] [rbp-90h]
  int v62[4]; // [rsp+1B0h] [rbp-88h] BYREF
  _BYTE v63[32]; // [rsp+1C0h] [rbp-78h] BYREF
  __int64 v64; // [rsp+1E0h] [rbp-58h]

  v60 = a4;
  v57 = a3;
  v7 = a1;
  v46 = a1;
  P = a6;
  memset(&ObjectAttributes, 0, 44);
  FileHandle = (HANDLE)-1LL;
  *(_QWORD *)&NtPathName.Length = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v39 = 0;
  *(_OWORD *)v58 = 0LL;
  LODWORD(v59) = 0;
  memset(v63, 0, sizeof(v63));
  v64 = 0LL;
  Handle = (HANDLE)-1LL;
  FinalPathName = 0;
  v47 = 0;
  *(_OWORD *)v48 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v50 = 0LL;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( a2 && RtlIsDosDeviceName_U(a2) )
  {
    v15 = -1073741771;
    goto LABEL_22;
  }
  v8 = a5 & 1;
  if ( !RtlDosPathNameToNtPathName_U(v7, &NtPathName, 0LL, 0LL) )
    goto LABEL_27;
  if ( (a5 & 0x14) == 0x14 )
  {
    v15 = -1073741811;
    goto LABEL_22;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  OpenOptions = (a5 & 8 | 0x10080u) >> 2;
  v10 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, OpenOptions | 0x200000);
  if ( v10 < 0 )
  {
    if ( (a5 & 4) != 0 && (unsigned int)(v10 + 1073741772) <= 0xF )
    {
      v23 = 32833;
      if ( _bittest(&v23, v10 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v12 = -1073741811;
        goto LABEL_10;
      }
    }
    v12 = -1073741811;
    if ( v10 == -1073741811 )
      v10 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, OpenOptions);
  }
  else
  {
    v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    if ( v11 >= 0 || v11 == -1073741822 )
    {
      v12 = -1073741811;
    }
    else
    {
      v12 = -1073741811;
      if ( v11 != -1073741811 )
      {
        BaseSetLastNTError(v11);
        goto LABEL_124;
      }
    }
    if ( v11 < 0 )
      goto LABEL_10;
    if ( (FileInformation & 0x400) == 0 )
      goto LABEL_10;
    if ( (unsigned int)(HIDWORD(FileInformation) + 2147483613) <= 3 )
      goto LABEL_10;
    if ( (unsigned int)(HIDWORD(FileInformation) + 1610612733) <= 0x1A )
    {
      v22 = 67109377;
      if ( _bittest(&v22, HIDWORD(FileInformation) + 1610612733) )
        goto LABEL_10;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v10 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, OpenOptions);
    if ( v10 >= 0 )
      goto LABEL_10;
    if ( ((v10 + 1073741194) & 0xFFFFFFFC) == 0 && v10 != -1073741193 )
      v10 = NtOpenFile(
              &FileHandle,
              0x110000u,
              &ObjectAttributes,
              &IoStatusBlock,
              3u,
              ((a5 & 8 | 0x10080u) >> 2) | 0x200000);
  }
  if ( v10 < 0 )
  {
    v15 = v10;
LABEL_22:
    BaseSetLastNTError(v15);
    goto LABEL_124;
  }
LABEL_10:
  if ( (a5 & 4) == 0 || a2 )
  {
    if ( RtlDosPathNameToNtPathName_U(a2, &DestinationString, 0LL, 0LL) )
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
      v51 = 0;
      v16 = _mm_cvtsi128_si32(*(__m128i *)Src);
      v17 = v16 + 6;
      FinalPathName = v16 + 6;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)FinalPathName);
      NtPathName.Buffer = Heap;
      if ( Heap )
      {
        NtPathName.Length = v17 - 2;
        NtPathName.MaximumLength = v17;
        *Heap = 42;
        NtPathName.Buffer[1] = 48;
        v51 = 2;
        memcpy_0(NtPathName.Buffer + 2, Src[1], LOWORD(Src[0]));
        v51 = (LOWORD(Src[0]) >> 1) + 2;
        NtPathName.Buffer[v51] = 0;
      }
      if ( !DestinationString.Length )
      {
LABEL_32:
        if ( Src[1] )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src[1]);
        if ( v50[1] )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50[1]);
        if ( NtPathName.Buffer && (!a2 || DestinationString.Buffer) )
        {
          if ( RtlDetermineDosPathNameType_U(v7) == RtlPathTypeUncAbsolute || (a5 & 2) != 0 )
            goto LABEL_39;
          v21 = P;
          v12 = BasepMoveFileDelayed(&NtPathName.Length, (const void **)&DestinationString, 2u, 0, P);
          if ( v12 == -1073741772 )
          {
            v12 = BasepMoveFileDelayed(&NtPathName.Length, (const void **)&DestinationString, 1u, 1, v21);
            if ( v12 == -1073741670 )
              v12 = BasepMoveFileDelayed(&NtPathName.Length, (const void **)&DestinationString, 2u, 1, v21);
          }
        }
        else
        {
          v12 = -1073741670;
        }
        if ( v12 >= 0 )
          goto LABEL_15;
LABEL_39:
        v15 = v12;
        goto LABEL_22;
      }
      v19 = 48LL;
      goto LABEL_56;
    }
    if ( FileHandle == (HANDLE)-1LL
      && NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u) < 0 )
    {
      FileHandle = (HANDLE)-1LL;
    }
    if ( a2 )
    {
      v24 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.MaximumLength + 2LL);
      v48[1] = v24;
      if ( v24 )
      {
        memcpy_0(v24, DestinationString.Buffer, DestinationString.Length);
        v25 = DestinationString.Length >> 1;
        for ( i = v25; v25; i = v26 )
        {
          v26 = v25 - 1;
          if ( *((_WORD *)v48[1] + v26) == 92 )
            break;
          --v25;
        }
        v27 = 2LL * v25;
        *(_WORD *)((char *)v48[1] + v27) = 0;
        LOWORD(v48[0]) = 2 * v25;
        WORD1(v48[0]) = v27 + 2;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v48;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenFile(&Handle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u) < 0 )
          Handle = (HANDLE)-1LL;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48[1]);
        *(_OWORD *)v48 = 0LL;
      }
    }
    if ( FileHandle != (HANDLE)-1LL )
      FinalPathName = RetrieveFinalPathName(FileHandle, (PUNICODE_STRING)Src);
    if ( Handle != (HANDLE)-1LL )
    {
      v47 = RetrieveFinalPathName(Handle, (PUNICODE_STRING)v48);
      if ( v47 )
      {
        v28 = (DestinationString.Length >> 1) - 1;
        i = (DestinationString.Length >> 1) - 1;
        while ( DestinationString.Buffer[v28] != 92 )
        {
          v28 = (unsigned int)(v28 - 1);
          i = v28;
        }
        if ( (unsigned int)v28 <= 6 )
        {
          LODWORD(v28) = v28 + 1;
          i = v28;
        }
        hObject = (HANDLE)(unsigned int)v28;
        v29 = (DestinationString.Length >> 1) - v28;
        LODWORD(v57) = v29;
        v30 = 2 * ((DestinationString.Length >> 1) - v28);
        v31 = (unsigned __int16)(LOWORD(v48[0]) + v30);
        LOWORD(v50[0]) = LOWORD(v48[0]) + v30;
        WORD1(v50[0]) = v31 + 2;
        v32 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(v31 + 2));
        v33 = v32;
        v50[1] = v32;
        if ( v32 )
        {
          memcpy_0(v32, v48[1], LOWORD(v48[0]));
          memcpy_0(&v33[(unsigned __int64)LOWORD(v48[0]) >> 1], &DestinationString.Buffer[(_QWORD)hObject], 2LL * v29);
          v33[v31 >> 1] = 0;
        }
        else
        {
          v47 = 0;
        }
        v7 = (const WCHAR *)v46;
        v8 = a5 & 1;
      }
      if ( v48[1] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48[1]);
    }
    if ( FileHandle == (HANDLE)-1LL || !FinalPathName )
    {
      if ( !NtPathName.Length )
        goto LABEL_53;
      *(_UNICODE_STRING *)Src = NtPathName;
      NtPathName.Buffer = 0LL;
      v34 = 50LL;
    }
    else
    {
      v34 = 49LL;
    }
    AssembleRegistryString(Src, v34, 0LL, &NtPathName);
LABEL_53:
    if ( Handle != (HANDLE)-1LL && v47 )
    {
      AssembleRegistryString(v50, 49LL, v8, &DestinationString);
      goto LABEL_32;
    }
    if ( !DestinationString.Length )
      goto LABEL_32;
    v19 = 50LL;
LABEL_56:
    v20 = DestinationString;
    *(_UNICODE_STRING *)v50 = DestinationString;
    DestinationString.Buffer = 0LL;
    AssembleRegistryString(v50, v19, v8, &DestinationString);
    v50[1] = (PVOID)_mm_srli_si128((__m128i)v20, 8).m128i_u64[0];
    goto LABEL_32;
  }
  v13 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
  v14 = v13;
  P = v13;
  if ( !v13 )
  {
    v15 = -1073741801;
    goto LABEL_22;
  }
  memcpy_0(v13 + 20, DestinationString.Buffer, DestinationString.Length);
  *(_BYTE *)v14 = v8;
  v14[1] = 0LL;
  *((_DWORD *)v14 + 4) = DestinationString.Length;
  FinalPathName = NtSetInformationFile(
                    FileHandle,
                    &IoStatusBlock,
                    v14,
                    DestinationString.Length + 24,
                    (FILE_INFORMATION_CLASS)((a5 & 0x10 | 0xA0u) >> 4));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v15 = FinalPathName;
  if ( FinalPathName >= 0 )
  {
LABEL_15:
    v39 = 1;
    goto LABEL_124;
  }
  if ( FinalPathName != -1073741612 && FinalPathName != -1072103368 || (a5 & 2) == 0 )
    goto LABEL_22;
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v63, 0x28u, FileBasicInformation) >= 0 && (v64 & 0x10) != 0 )
  {
    v15 = -1073741638;
    goto LABEL_22;
  }
  NtClose(FileHandle);
  FileHandle = (HANDLE)-1LL;
  v46 = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  TransactionHandle = RtlGetCurrentTransaction();
  v61 = TransactionHandle;
  *(_QWORD *)v62 = BasepMoveFileCopyProgress;
  *(_QWORD *)&v62[2] = 0LL;
  v58[0] = a5;
  *(_QWORD *)&v58[2] = v57;
  v59 = v60;
  RtlSetCurrentTransaction(0LL);
  LODWORD(v38) = !(a5 & 1) | 0x804;
  v39 = BasepCopyFileExW(
          v7,
          a2,
          (__int64)v62,
          (__int64)v58,
          0LL,
          0LL,
          0LL,
          v38,
          0,
          &v46,
          &hObject,
          TransactionHandle,
          0,
          0,
          0,
          0LL);
  RtlSetCurrentTransaction(TransactionHandle);
  if ( v39 )
  {
    if ( v46 != (HANDLE)-1LL && hObject != (HANDLE)-1LL )
    {
      v36 = BasepNotifyTrackingService(&v46, &ObjectAttributes, (__int64)hObject, (__int64)&DestinationString);
      if ( v36 < 0 && (a5 & 0x20) != 0 )
      {
        if ( hObject != (HANDLE)-1LL )
          CloseHandle(hObject);
        hObject = (HANDLE)-1LL;
        DeleteFileW(a2);
        v39 = 0;
        BaseSetLastNTError(v36);
      }
    }
  }
  if ( v46 != (HANDLE)-1LL )
  {
    CloseHandle(v46);
    v46 = (HANDLE)-1LL;
  }
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
  }
  if ( v39 && !DeleteFileW(v7) )
  {
    SetFileAttributesW(v7, 0x80u);
    DeleteFileW(v7);
  }
LABEL_124:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  if ( NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v39;
}
