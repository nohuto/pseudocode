/*
 * XREFs of NtfsCorruptLogSkipRecord @ 0x1400C8A84
 * Callers:
 *     NtfsCorruptLogCountRecords @ 0x1400C7400 (NtfsCorruptLogCountRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1400C98CC (NtfsValidateCorruptLogRecordMinimal.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1402A6A1C (NtfsDetermineCorruptLogRecordSegments.c)
 */

__int64 __fastcall NtfsCorruptLogSkipRecord(__int64 a1, _QWORD *a2, int *a3, __int64 a4, _QWORD *a5)
{
  bool v8; // r12
  unsigned int v9; // r10d
  int v10; // ecx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  int v13; // edx
  unsigned int v14; // ebx
  PVOID PoolWithTag; // rdi
  __int64 v16; // r9
  __int64 v17; // rcx
  signed int v18; // ebx
  unsigned int v19; // r8d
  PVOID P; // [rsp+48h] [rbp-40h]
  unsigned int v22[14]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF

  v23 = a1;
  *(_OWORD *)v22 = 0LL;
  P = 0LL;
  v8 = a2 == *(_QWORD **)(*(_QWORD *)(a2[23] + 96LL) + 176LL);
  v23 = a4;
  v9 = a3[1];
  v10 = *a3;
  v11 = *a3 * (((v9 + 1) >> 1) + 1);
  v12 = a2[4] - v10 * (v9 >> 1);
  v13 = a3[4];
  if ( v13 )
  {
    v14 = 44;
    if ( v13 != 2 )
      v14 = 40;
  }
  else
  {
    v14 = 40;
  }
  v24 = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v11 || (a4 & 0xFFFFFFFFFFFFuLL) >= v12 )
  {
    v18 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v19 = 4395317;
    goto LABEL_24;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x6C46744Eu);
  P = PoolWithTag;
  LOBYTE(v16) = 1;
  CcCopyReadEx(a2[35], &v24, v14, v16, PoolWithTag, v22, 0LL);
  if ( (v22[0] & 0x80000000) != 0 )
  {
    v18 = v22[0];
    if ( NtfsStatusDebugFlags
      && ((v22[0] - 294) & 0xFFFFFFFA) != 0
      && v22[0] < 0xFFFFFFED
      && v22[0] != -1073741608
      && v22[0] != -1073741802
      && v22[0] != -1073741807
      && v22[0] + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v22[0], 0x431152u);
      v18 = v22[0];
    }
    goto LABEL_25;
  }
  LOBYTE(v17) = v8;
  if ( !(unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v17, PoolWithTag, (unsigned int)a3[4], a4) )
  {
    v18 = -1073739766;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v19 = 4395359;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    goto LABEL_25;
  }
  v18 = NtfsDetermineCorruptLogRecordSegments(
          (_DWORD)a2,
          (_DWORD)a3,
          a4,
          *((_DWORD *)PoolWithTag + 1) - v14,
          0LL,
          (__int64)&v23);
  if ( v18 >= 0 )
    *a5 = v23;
LABEL_25:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v18;
}
