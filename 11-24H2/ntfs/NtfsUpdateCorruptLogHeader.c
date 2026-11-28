/*
 * XREFs of NtfsUpdateCorruptLogHeader @ 0x1400C9394
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1400C79D0 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C8274 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsComputeCorruptLogChecksum @ 0x1400C73B4 (NtfsComputeCorruptLogChecksum.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1402236FC (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCorruptLogHeaderOffset @ 0x140223A0C (NtfsCorruptLogHeaderOffset.c)
 *     NtfsFlushDiskCache @ 0x14024D820 (NtfsFlushDiskCache.c)
 */

__int64 __fastcall NtfsUpdateCorruptLogHeader(int a1, _QWORD *a2, __int64 a3, _QWORD *a4, unsigned int a5)
{
  _QWORD *v9; // rbx
  unsigned int v10; // r15d
  NTSTATUS Status; // ebx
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
  __int64 v23; // rdx
  int v24; // eax
  __m128i v25; // xmm1
  int v27; // [rsp+30h] [rbp-A8h]
  bool v28; // [rsp+34h] [rbp-A4h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-A0h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-90h] BYREF
  UCHAR *v31; // [rsp+58h] [rbp-80h]
  UCHAR Buffer[16]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v33; // [rsp+70h] [rbp-68h]
  __int64 v34; // [rsp+80h] [rbp-58h]
  __int128 v35; // [rsp+88h] [rbp-50h] BYREF

  v35 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  IoStatus = 0LL;
  *(_OWORD *)P = 0LL;
  v31 = 0LL;
  v9 = *(_QWORD **)(*(_QWORD *)(a2[23] + 96LL) + 176LL);
  v28 = a2 == v9;
  v10 = (unsigned int)(*(_DWORD *)(a3 + 8) + 1) % *(_DWORD *)(a3 + 4);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[36] + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status < 0 )
  {
    Status = IoStatus.Status;
    if ( NtfsStatusDebugFlags
      && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
      && IoStatus.Status < 0xFFFFFFED
      && IoStatus.Status != -1073741608
      && IoStatus.Status != -1073741802
      && IoStatus.Status != -1073741807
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
    v27 = NtfsFlushDiskCache(a2[35]);
    if ( v27 < 0 )
    {
      Status = v27;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v27 >= 0xFFFFFFED
        || v27 == -1073741802
        || v27 == -1073741807
        || (unsigned int)(v27 + 2147483643) <= 1
        || v27 == -1073741608 )
      {
        goto LABEL_64;
      }
      v13 = 4394617;
      goto LABEL_21;
    }
    *(_DWORD *)(a3 + 12) = (v10 + 6) % *(_DWORD *)(a3 + 4);
  }
  v35 = NtfsCorruptLogChecksumHeaderTmpl;
  v14 = 1682466390;
  if ( a2 != v9 )
    v14 = 1682469443;
  LODWORD(v35) = v14;
  P[0] = &v35;
  v15 = *(_DWORD *)(a3 + 16);
  v16 = 4LL;
  if ( v15 )
  {
    v17 = 4LL;
    if ( v15 != 2 )
      v17 = 0LL;
  }
  else
  {
    v17 = 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, v17, 0x6C46744Eu);
  P[1] = PoolWithTag;
  if ( !PoolWithTag )
  {
    Status = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x430E96u);
    goto LABEL_64;
  }
  v19 = *(_DWORD *)(a3 + 16);
  if ( v19 )
  {
    if ( v19 != 2 )
      v16 = 0LL;
  }
  else
  {
    v16 = 0LL;
  }
  memset(PoolWithTag, 0, v16);
  *(_OWORD *)Buffer = *(_OWORD *)(a3 + 32);
  v33 = *(_OWORD *)(a3 + 48);
  v34 = *(_QWORD *)(a3 + 64);
  v20 = _mm_cvtsi128_si32(*(__m128i *)Buffer);
  if ( a5 <= v20 )
  {
    if ( a5 )
    {
      *(_QWORD *)&Buffer[8] = *a4;
    }
    else
    {
      *(_QWORD *)&v33 = ((*((_QWORD *)&v33 + 1) & 0xFFFF000000000000uLL) + 0x1000000000000LL) & 0xFFFF000000000000uLL;
      *(_QWORD *)&Buffer[8] = v33;
      *((_QWORD *)&v33 + 1) = v33 | 0x5000;
    }
    *(_DWORD *)Buffer = a5;
  }
  else
  {
    v21 = *((_QWORD *)&v33 + 1);
    *(_QWORD *)&v33 = *((_QWORD *)&v33 + 1);
    *((_QWORD *)&v33 + 1) = *a4;
    v22 = *(_QWORD *)&Buffer[8];
    if ( !v20 )
      v22 = v21;
    *(_QWORD *)&Buffer[8] = v22;
    *(_DWORD *)Buffer = v20 + 1;
  }
  *(_DWORD *)&Buffer[4] = *(_DWORD *)(*(_QWORD *)(a2[23] + 96LL) + 7048LL) + 1;
  v31 = Buffer;
  NtfsComputeCorruptLogChecksum(Buffer, 0x28u, *(_DWORD *)(a3 + 16), (ULONG *)PoolWithTag);
  LOBYTE(v23) = v28;
  v24 = NtfsCorruptLogHeaderOffset(*(_QWORD *)(a2[23] + 96LL), v23, v10);
  Status = NtfsWriteCorruptLogHeaderUnit(a1, (int)a2, (int)P, v24, *(_DWORD *)a3);
  if ( Status < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)Status >= 0xFFFFFFED
      || Status == -1073741802
      || Status == -1073741807
      || (unsigned int)(Status + 2147483643) <= 1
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
  CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[36] + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status >= 0 )
  {
    v25 = *(__m128i *)Buffer;
    *(_OWORD *)(a3 + 32) = *(_OWORD *)Buffer;
    *(_OWORD *)(a3 + 48) = v33;
    *(_QWORD *)(a3 + 64) = v34;
    *(_DWORD *)(a3 + 8) = v10;
    *(_DWORD *)(*(_QWORD *)(a2[23] + 96LL) + 7048LL) = _mm_cvtsi128_si32(_mm_srli_si128(v25, 4));
    goto LABEL_64;
  }
  Status = IoStatus.Status;
  if ( NtfsStatusDebugFlags
    && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
    && IoStatus.Status < 0xFFFFFFED
    && IoStatus.Status != -1073741608
    && IoStatus.Status != -1073741802
    && IoStatus.Status != -1073741807
    && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
  {
    v12 = 4394783;
    goto LABEL_10;
  }
LABEL_64:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  return (unsigned int)Status;
}
