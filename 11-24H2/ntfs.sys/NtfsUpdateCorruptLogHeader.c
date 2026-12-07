/*
 * XREFs of NtfsUpdateCorruptLogHeader
 * Callers:
 *     NtfsCorruptLogDeleteRecords
 *     NtfsCorruptLogPutRecord
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsComputeCorruptLogChecksum
 *     NtfsCorruptLogHeaderOffset
 *     NtfsFlushDiskCache
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteCorruptLogHeaderUnit
 */

__int64 __fastcall NtfsUpdateCorruptLogHeader(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, unsigned int a5)
{
  __int64 v9; // rbx
  unsigned int v10; // r15d
  unsigned int Status; // ebx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  int v14; // eax
  int v15; // eax
  size_t v16; // rbx
  SIZE_T v17; // rdx
  PVOID PoolWithTag; // r14
  int v19; // eax
  unsigned int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __m128i v24; // xmm1
  int v26; // [rsp+30h] [rbp-A8h]
  char v27; // [rsp+34h] [rbp-A4h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-A0h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-90h] BYREF
  UCHAR *v30; // [rsp+58h] [rbp-80h]
  UCHAR Buffer[16]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v32; // [rsp+70h] [rbp-68h]
  __int64 v33; // [rsp+80h] [rbp-58h]
  __int128 v34; // [rsp+88h] [rbp-50h] BYREF

  v34 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  IoStatus = 0LL;
  *(_OWORD *)P = 0LL;
  v30 = 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 176LL);
  v27 = a2 == v9;
  v10 = (unsigned int)(*(_DWORD *)(a3 + 8) + 1) % *(_DWORD *)(a3 + 4);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status < 0 )
  {
    Status = IoStatus.Status;
    if ( NtfsStatusDebugFlags
      && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
      && IoStatus.Status < 0xFFFFFFED
      && IoStatus.Status != STATUS_CANT_WAIT
      && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
      && IoStatus.Status != STATUS_END_OF_FILE
      && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
    {
      v12 = 4394598;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v12);
      Status = IoStatus.Status;
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  if ( *(_DWORD *)(a3 + 12) == v10 )
  {
    v26 = NtfsFlushDiskCache(*(_FILE_OBJECT **)(a2 + 280));
    if ( v26 < 0 )
    {
      Status = v26;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v26 >= 0xFFFFFFED
        || v26 == -1073741802
        || v26 == -1073741807
        || (unsigned int)(v26 + 2147483643) <= 1
        || v26 == -1073741608 )
      {
        goto LABEL_64;
      }
      v13 = 4394617;
      goto LABEL_21;
    }
    *(_DWORD *)(a3 + 12) = (v10 + 6) % *(_DWORD *)(a3 + 4);
  }
  v34 = NtfsCorruptLogChecksumHeaderTmpl;
  v14 = 1682466390;
  if ( a2 != v9 )
  {
    v14 = 1682469443;
  }
  LODWORD(v34) = v14;
  P[0] = &v34;
  v15 = *(_DWORD *)(a3 + 16);
  v16 = 4LL;
  if ( v15 )
  {
    v17 = 4LL;
    if ( v15 != 2 )
    {
      v17 = 0LL;
    }
  }
  else
  {
    v17 = 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, v17, 'lFtN');
  P[1] = PoolWithTag;
  if ( !PoolWithTag )
  {
    Status = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x430E96u);
    }
    goto LABEL_64;
  }
  v19 = *(_DWORD *)(a3 + 16);
  if ( v19 )
  {
    if ( v19 != 2 )
    {
      v16 = 0LL;
    }
  }
  else
  {
    v16 = 0LL;
  }
  memset(PoolWithTag, 0, v16);
  *(_OWORD *)Buffer = *(_OWORD *)(a3 + 32);
  v32 = *(_OWORD *)(a3 + 48);
  v33 = *(_QWORD *)(a3 + 64);
  v20 = _mm_cvtsi128_si32(*(__m128i *)Buffer);
  if ( a5 <= v20 )
  {
    if ( a5 )
    {
      *(_QWORD *)&Buffer[8] = *a4;
    }
    else
    {
      *(_QWORD *)&v32 = ((*((_QWORD *)&v32 + 1) & 0xFFFF000000000000uLL) + 0x1000000000000LL) & 0xFFFF000000000000uLL;
      *(_QWORD *)&Buffer[8] = v32;
      *((_QWORD *)&v32 + 1) = v32 | 0x5000;
    }
    *(_DWORD *)Buffer = a5;
  }
  else
  {
    v21 = *((_QWORD *)&v32 + 1);
    *(_QWORD *)&v32 = *((_QWORD *)&v32 + 1);
    *((_QWORD *)&v32 + 1) = *a4;
    v22 = *(_QWORD *)&Buffer[8];
    if ( !v20 )
    {
      v22 = v21;
    }
    *(_QWORD *)&Buffer[8] = v22;
    *(_DWORD *)Buffer = v20 + 1;
  }
  *(_DWORD *)&Buffer[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 7048LL) + 1;
  v30 = Buffer;
  NtfsComputeCorruptLogChecksum(Buffer, 0x28u, *(_DWORD *)(a3 + 16), (ULONG *)PoolWithTag);
  v23 = NtfsCorruptLogHeaderOffset(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL), v27, v10);
  Status = NtfsWriteCorruptLogHeaderUnit(a1, a2, (__int128 **)P, v23, *(_DWORD *)a3);
  if ( (Status & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags
      || Status >= 0xFFFFFFED
      || Status == -1073741802
      || Status == -1073741807
      || Status + 2147483643 <= 1
      || Status == -1073741608 )
    {
      goto LABEL_64;
    }
    v13 = 4394765;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, Status, v13);
    goto LABEL_64;
  }
  IoStatus = 0LL;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status >= 0 )
  {
    v24 = *(__m128i *)Buffer;
    *(_OWORD *)(a3 + 32) = *(_OWORD *)Buffer;
    *(_OWORD *)(a3 + 48) = v32;
    *(_QWORD *)(a3 + 64) = v33;
    *(_DWORD *)(a3 + 8) = v10;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 7048LL) = _mm_cvtsi128_si32(_mm_srli_si128(v24, 4));
    goto LABEL_64;
  }
  Status = IoStatus.Status;
  if ( NtfsStatusDebugFlags
    && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
    && IoStatus.Status < 0xFFFFFFED
    && IoStatus.Status != STATUS_CANT_WAIT
    && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
    && IoStatus.Status != STATUS_END_OF_FILE
    && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
  {
    v12 = 4394783;
    goto LABEL_10;
  }
LABEL_64:
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  return Status;
}
