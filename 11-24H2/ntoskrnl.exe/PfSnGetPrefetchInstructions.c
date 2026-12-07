/*
 * XREFs of PfSnGetPrefetchInstructions
 * Callers:
 *     PfSnBeginScenario
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCreateFile
 *     NtClose
 *     NtQueryInformationFile
 *     NtReadFile
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 *     PfVerifyScenarioBuffer
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     SmDecompressBuffer
 */

__int64 __fastcall PfSnGetPrefetchInstructions(__int64 a1, int a2, _QWORD *a3)
{
  _DWORD *v4; // rdi
  __m128i *v5; // rsi
  __int64 v8; // rax
  SIZE_T v9; // rbx
  wchar_t *Pool2; // r15
  int v11; // ebx
  ULONG Length; // r14d
  __m128i *Buffer; // rax
  int v14; // eax
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-B0h]
  unsigned int v17; // [rsp+80h] [rbp-80h] BYREF
  HANDLE FileHandle; // [rsp+88h] [rbp-78h] BYREF
  int v19; // [rsp+90h] [rbp-70h] BYREF
  int v20; // [rsp+94h] [rbp-6Ch] BYREF
  _DWORD *v21; // [rsp+98h] [rbp-68h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  int v23[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v24; // [rsp+C0h] [rbp-40h]
  __int128 v25; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v27[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 FileInformation; // [rsp+100h] [rbp+0h] BYREF
  __int64 v29; // [rsp+110h] [rbp+10h]

  v17 = 0;
  *(_QWORD *)&v25 = 0LL;
  DWORD2(v25) = 0;
  v29 = 0LL;
  DestinationString = 0LL;
  v20 = 0;
  v4 = 0LL;
  *(_OWORD *)v23 = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  v24 = 0LL;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  PfLockSharedAcquire((volatile signed __int64 *)qword_140E67168);
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( word_140E67000[v8] );
  v9 = (unsigned int)(2 * v8 + 102);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'FPcC');
  if ( !Pool2 )
  {
    v11 = -1073741670;
    PfLockSharedRelease((volatile signed __int64 *)qword_140E67168);
    goto LABEL_13;
  }
  RtlStringCbPrintfW(Pool2, (unsigned int)v9, L"%s\\%ws-%08X.%ws", word_140E67000, a1, *(_DWORD *)(a1 + 60), L"pf");
  PfLockSharedRelease((volatile signed __int64 *)qword_140E67168);
  RtlInitUnicodeString(&DestinationString, Pool2);
  v23[0] = 48;
  *(_QWORD *)&v24 = &DestinationString;
  *(_QWORD *)&v23[2] = 0LL;
  DWORD2(v24) = 576;
  LODWORD(NumberOfBytes) = 0;
  v25 = 0LL;
  v11 = IopCreateFile(
          &FileHandle,
          -2146435072,
          (_SLIST_ENTRY *)v23,
          (NTSTATUS *)&IoStatusBlock.0,
          0LL,
          0,
          0,
          1u,
          32,
          0LL,
          NumberOfBytes,
          0,
          0LL,
          0,
          32,
          0LL);
  if ( v11 >= 0 )
  {
    v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
    if ( v11 >= 0 )
    {
      Length = DWORD2(FileInformation);
      v19 = 0x10000000;
      if ( (unsigned int)(DWORD2(FileInformation) - 1) > 0xFFFFFFF || HIDWORD(FileInformation) )
      {
LABEL_26:
        v11 = -1073741823;
        goto LABEL_13;
      }
      Buffer = (__m128i *)ExAllocatePool2(POOL_FLAG_PAGED, DWORD2(FileInformation), 'pPcC');
      v5 = Buffer;
      if ( !Buffer )
      {
        v11 = -1073741670;
        goto LABEL_13;
      }
      v11 = NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Length, 0LL, 0LL);
      if ( v11 >= 0 )
      {
        v27[0] = PfSnScenarioAlloc;
        v27[1] = PspUserApcKernelRoutine;
        v14 = SmDecompressBuffer(v5, Length, &v21, &v17, &v19, (__int64)v27);
        v4 = v21;
        v11 = v14;
        if ( v14 >= 0 )
        {
          if ( !(unsigned __int8)PfVerifyScenarioBuffer((unsigned __int64)v21, v17, &v20) )
          {
            v11 = -1073741701;
            goto LABEL_13;
          }
          if ( v4[20] == a2 )
          {
            *a3 = v4;
            v11 = 0;
            v4 = 0LL;
            goto LABEL_13;
          }
          goto LABEL_26;
        }
      }
    }
  }
LABEL_13:
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)v11;
}
