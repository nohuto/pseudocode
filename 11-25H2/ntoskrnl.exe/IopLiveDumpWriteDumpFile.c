/*
 * XREFs of IopLiveDumpWriteDumpFile
 * Callers:
 *     IoCaptureLiveDump
 *     IoWriteDeferredLiveDumpData
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopLiveDumpCheckTermination
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpFreeIoSpaceRanges
 *     IopLiveDumpShouldCheckChunkCRC
 *     IopLiveDumpTraceChunkCRCMismatchWrite
 *     IopLiveDumpWriteBuffer
 *     IopLiveDumpWriteSecondaryData
 *     MiFreePagesFromMdl
 *     MmFreeIndependentPages
 *     MmUnmapLockedPages
 *     RtlNumberOfSetBitsEx
 *     RtlpComputeCrcInternal
 *     SecureDump_Get_SecureDumpHeader
 */

__int64 __fastcall IopLiveDumpWriteDumpFile(__int64 a1)
{
  __int64 v1; // rdi
  void *v2; // r12
  __int64 v3; // r15
  void *v4; // r13
  LARGE_INTEGER v6; // rax
  unsigned __int64 v7; // rsi
  struct _KTHREAD *CurrentThread; // rax
  int SecureDumpHeader; // r14d
  ULONG LowPart; // r12d
  ULONG_PTR v11; // rcx
  struct _MDL *v12; // r14
  struct _MDL *v13; // r14
  __int64 v14; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rdi
  __int128 v24; // xmm0
  __int64 v25; // rdx
  struct _MDL *Next; // r12
  unsigned __int64 i; // rcx
  struct _MDL *v28; // r12
  unsigned __int64 j; // rcx
  int v30; // ecx
  __int128 v31; // xmm0
  HANDLE v32; // r12
  int v33; // ecx
  SIZE_T v34; // rdx
  _DWORD *Pool2; // rax
  ULONG v36; // r8d
  unsigned __int8 v37; // [rsp+38h] [rbp-59h]
  LARGE_INTEGER ByteOffset; // [rsp+40h] [rbp-51h] BYREF
  __int64 v39; // [rsp+48h] [rbp-49h]
  HANDLE FileHandle; // [rsp+50h] [rbp-41h]
  struct _KTHREAD *v41; // [rsp+58h] [rbp-39h]
  __int64 v42; // [rsp+60h] [rbp-31h] BYREF
  __int128 v43; // [rsp+68h] [rbp-29h] BYREF
  __int128 v44; // [rsp+78h] [rbp-19h]
  __int64 v45; // [rsp+88h] [rbp-9h]
  __int128 v46; // [rsp+90h] [rbp-1h] BYREF
  __int128 v47; // [rsp+A0h] [rbp+Fh]
  __int64 v48; // [rsp+B0h] [rbp+1Fh]

  v42 = 0LL;
  v1 = a1 + 680;
  v2 = *(void **)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 560);
  v4 = 0LL;
  v37 = 0;
  v39 = 0LL;
  v43 = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  v48 = 0LL;
  v46 = 0LL;
  FileHandle = v2;
  v47 = 0LL;
  if ( *(_BYTE *)(a1 + 984) )
  {
    v6.QuadPart = *(_QWORD *)(v3 + 8224) + *(unsigned int *)(a1 + 992);
  }
  else
  {
    v6 = *(LARGE_INTEGER *)(v3 + 8224);
  }
  ByteOffset = v6;
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v41 = CurrentThread;
  while ( v7 < *(_QWORD *)(v1 + 56) )
  {
    SecureDumpHeader = IopLiveDumpCheckTermination(a1, (__int64)CurrentThread);
    if ( SecureDumpHeader < 0 )
    {
      goto LABEL_20;
    }
    if ( v7 >= *(_QWORD *)(v1 + 56) - 1LL )
    {
      LowPart = *(_DWORD *)(v1 + 40) << 12;
    }
    else
    {
      LowPart = BufferChunkSizeInBytes.LowPart;
    }
    if ( IopLiveDumpShouldCheckChunkCRC(v1, v7) )
    {
      v39 = RtlpComputeCrcInternal(*(_QWORD *)(*(_QWORD *)(v1 + 72) + 8 * v7), LowPart, 0LL, (__int64)&Crc64Ctrl);
    }
    SecureDumpHeader = IopLiveDumpWriteBuffer(
                         FileHandle,
                         *(PVOID *)(*(_QWORD *)(v1 + 72) + 8 * v7),
                         LowPart,
                         &ByteOffset,
                         a1,
                         0);
    if ( IopLiveDumpShouldCheckChunkCRC(v1, v7) )
    {
      v16 = v39;
      if ( *(_QWORD *)(*(_QWORD *)(v1 + 200) + 8 * v7) == v39 )
      {
        v37 = 1;
        v16 = RtlpComputeCrcInternal(*(_QWORD *)(*(_QWORD *)(v1 + 72) + 8 * v7), LowPart, 0LL, (__int64)&Crc64Ctrl);
        v39 = v16;
      }
      v25 = *(_QWORD *)(*(_QWORD *)(v1 + 200) + 8 * v7);
      if ( v25 != v16 )
      {
        IopLiveDumpTraceChunkCRCMismatchWrite(v7, v25, v37, v16, LowPart, ByteOffset.QuadPart);
      }
    }
    if ( SecureDumpHeader < 0 )
    {
      goto LABEL_20;
    }
    v11 = *(_QWORD *)(*(_QWORD *)(v1 + 80) + 8 * v7);
    if ( v11 )
    {
      MiFreePagesFromMdl(v11, 0, 0, 0LL);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(v1 + 80) + 8 * v7), 'pmdL');
      *(_QWORD *)(*(_QWORD *)(v1 + 72) + 8 * v7) = 0LL;
      v14 = *(_QWORD *)(v1 + 80);
      goto LABEL_16;
    }
    v12 = *(struct _MDL **)(v1 + 136);
    if ( v12 && (v17 = *(_QWORD *)(v1 + 128)) != 0 && (v18 = *(_QWORD *)(v1 + 120), v7 >= v18) )
    {
      if ( v7 - v18 + 1 == v17 )
      {
        do
        {
          Next = v12->Next;
          if ( (v12->MdlFlags & 1) != 0 )
          {
            MmUnmapLockedPages(v12->MappedSystemVa, v12);
          }
          ExFreePoolWithTag(v12, 'pmdL');
          v12 = Next;
        }
        while ( Next );
        *(_QWORD *)(v1 + 136) = 0LL;
        IopLiveDumpFreeIoSpaceRanges((PVOID *)(v1 + 144), *(_DWORD *)(v1 + 152));
        for ( i = *(_QWORD *)(v1 + 120); i <= v7; *(_QWORD *)(v1 + 120) = i )
        {
          *(_QWORD *)(*(_QWORD *)(v1 + 72) + 8 * i) = 0LL;
          i = *(_QWORD *)(v1 + 120) + 1LL;
        }
        *(_QWORD *)(v1 + 128) = 0LL;
      }
    }
    else
    {
      v13 = *(struct _MDL **)(v1 + 176);
      if ( !v13 || (v19 = *(_QWORD *)(v1 + 168)) == 0 || (v20 = *(_QWORD *)(v1 + 160), v7 < v20) )
      {
        MmFreeIndependentPages(*(_QWORD *)(*(_QWORD *)(v1 + 72) + 8 * v7), BufferChunkSizeInBytes.LowPart);
        v14 = *(_QWORD *)(v1 + 72);
LABEL_16:
        *(_QWORD *)(v14 + 8 * v7) = 0LL;
        goto LABEL_17;
      }
      if ( v7 - v20 + 1 == v19 )
      {
        do
        {
          v28 = v13->Next;
          if ( (v13->MdlFlags & 1) != 0 )
          {
            MmUnmapLockedPages(v13->MappedSystemVa, v13);
          }
          ExFreePoolWithTag(v13, 'pmdL');
          v13 = v28;
        }
        while ( v28 );
        *(_QWORD *)(v1 + 176) = 0LL;
        IopLiveDumpFreeIoSpaceRanges((PVOID *)(v1 + 184), *(_DWORD *)(v1 + 192));
        for ( j = *(_QWORD *)(v1 + 160); j <= v7; *(_QWORD *)(v1 + 160) = j )
        {
          *(_QWORD *)(*(_QWORD *)(v1 + 72) + 8 * j) = 0LL;
          j = *(_QWORD *)(v1 + 160) + 1LL;
        }
        *(_QWORD *)(v1 + 168) = 0LL;
      }
    }
LABEL_17:
    CurrentThread = v41;
    ++v7;
  }
  v21 = RtlNumberOfSetBitsEx((__int64 *)(a1 + 544));
  v22 = *(_DWORD *)(a1 + 1088);
  v23 = v21;
  if ( v22 )
  {
    v24 = *(_OWORD *)(a1 + 1064);
    *(_QWORD *)&v44 = *(_QWORD *)(a1 + 1080);
    v45 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = &v43;
    v43 = v24;
    DWORD2(v44) = v22;
  }
  v30 = *(_DWORD *)(a1 + 1040);
  if ( v30 )
  {
    v31 = *(_OWORD *)(a1 + 1016);
    *(_QWORD *)&v47 = *(_QWORD *)(a1 + 1032);
    v48 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = &v46;
    v46 = v31;
    DWORD2(v47) = v30;
  }
  v32 = FileHandle;
  SecureDumpHeader = IopLiveDumpWriteSecondaryData(FileHandle, a1 + 48, &ByteOffset, &v42, a1);
  if ( SecureDumpHeader >= 0 )
  {
    *(_QWORD *)(v3 + 4000) = ByteOffset.QuadPart - *(unsigned int *)(a1 + 992);
    v33 = *(_DWORD *)(v3 + 4176) | 0x10;
    *(_DWORD *)(v3 + 4176) = v33;
    if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
    {
      *(_DWORD *)(v3 + 4176) = v33 | 0x4000;
    }
    *(_DWORD *)(v3 + 0x2000) = 1347241043;
    *(_DWORD *)(v3 + 8196) = 1347245380;
    *(_QWORD *)(v3 + 8232) = v23;
    if ( *(_BYTE *)(a1 + 984) )
    {
      v34 = *(unsigned int *)(a1 + 992);
      ByteOffset.QuadPart = v34;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v34, 'pmdL');
      v4 = Pool2;
      if ( !Pool2 )
      {
        SecureDumpHeader = -1073741670;
        goto LABEL_20;
      }
      SecureDumpHeader = SecureDump_Get_SecureDumpHeader(v3, Pool2, *(_DWORD *)(a1 + 992));
      if ( SecureDumpHeader < 0 )
      {
LABEL_64:
        ExFreePoolWithTag(v4, 0);
        goto LABEL_20;
      }
    }
    else
    {
      ByteOffset.QuadPart = 0LL;
    }
    SecureDumpHeader = IopLiveDumpWriteBuffer(v32, (PVOID)v3, *(_DWORD *)(v3 + 8224), &ByteOffset, a1, 0);
    if ( *(_BYTE *)(a1 + 984) )
    {
      v36 = *(_DWORD *)(a1 + 992);
      ByteOffset.QuadPart = 0LL;
      SecureDumpHeader = IopLiveDumpWriteBuffer(v32, v4, v36, &ByteOffset, a1, 1);
    }
    if ( v4 )
    {
      goto LABEL_64;
    }
  }
LABEL_20:
  IopLiveDumpFreeDumpBuffers(a1);
  return (unsigned int)SecureDumpHeader;
}
