/*
 * XREFs of NtfsCorruptLogDecideCorruptionBatch
 * Callers:
 *     NtfsCorruptLogPurgeRecords
 * Callees:
 *     NtfsCorruptLogReadRecord
 *     NtfsDecideCorruption
 *     NtfsInitializeCorruptionReference
 *     NtfsIsCorruptionRecordWellFormed
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCorruptLogDecideCorruptionBatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  unsigned __int64 v6; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  _BOOL8 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  _BOOL8 v20; // rax
  int v21; // eax
  unsigned int v22; // r8d
  char IsCorruptionRecordWellFormed; // al
  int v24; // edx
  int v25; // r9d
  size_t v27; // [rsp+28h] [rbp-80h]
  _DWORD *P; // [rsp+48h] [rbp-60h]
  __int64 v29[10]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int64 v33; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a4;
  v8 = 0;
  *(_OWORD *)v29 = 0LL;
  v9 = 4096;
  v32 = 0;
  P = 0LL;
  v10 = *(_QWORD *)(a3 + 40);
  v11 = *(_QWORD *)(a3 + 56);
  v33 = v11;
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  if ( a4 == -1LL )
  {
    v6 = v11;
  }
  if ( !v6 )
  {
    return 0LL;
  }
  v13 = HIWORD(v10);
  v14 = HIWORD(v6);
  v15 = HIWORD(v10) - HIWORD(v6);
  if ( HIWORD(v6) >= HIWORD(v10) )
  {
    v15 = HIWORD(v6) - HIWORD(v10);
  }
  if ( v15 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
  {
    LODWORD(v16) = v14 < v13;
  }
  else
  {
    v16 = v14 > v13;
  }
  if ( v16 || v14 == v13 && (v6 & 0xFFFFFFFFFFFFLL) < (v10 & 0xFFFFFFFFFFFFLL) || v6 == v10 || !*(_DWORD *)(a3 + 32) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v17 = HIWORD(v10);
    v18 = HIWORD(v6);
    v19 = HIWORD(v6) - HIWORD(v10);
    if ( HIWORD(v10) >= HIWORD(v6) )
    {
      v19 = HIWORD(v10) - HIWORD(v6);
    }
    if ( v19 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
    {
      LODWORD(v20) = v17 < v18;
    }
    else
    {
      v20 = v17 > v18;
    }
    if ( !v20 )
    {
      if ( v17 != v18 )
      {
        goto LABEL_49;
      }
      v19 = v10 & 0xFFFFFFFFFFFFLL;
      if ( (v10 & 0xFFFFFFFFFFFFLL) >= (v6 & 0xFFFFFFFFFFFFLL) )
      {
        goto LABEL_49;
      }
    }
    do
    {
      if ( v9 < v32 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v9 = v32;
      }
      if ( !P )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 'lFtN');
      }
      LODWORD(v27) = v9;
      v21 = NtfsCorruptLogReadRecord(v19, a2, (int *)a3, v10, (PUCHAR)P, v27, &v32, (__int64 *)&v33);
    }
    while ( v21 == -2147483643 );
    if ( v21 < 0 )
    {
      v8 = v21;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v21 < 0xFFFFFFED
        && v21 != -1073741802
        && v21 != -2147483642
        && v21 != -1073741807
        && v21 != -1073741608 )
      {
        v22 = 4395857;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v22);
        goto LABEL_49;
      }
      goto LABEL_49;
    }
    if ( (int)NtfsInitializeCorruptionReference((__int64)v29, P + 6, 0, v32, 0) < 0 )
    {
      ++*(_DWORD *)(v12 + 7288);
      v8 = 0;
      goto LABEL_53;
    }
    IsCorruptionRecordWellFormed = NtfsIsCorruptionRecordWellFormed((__int64)(P + 6), &v32, 0LL);
    v24 = a6;
    if ( !IsCorruptionRecordWellFormed )
    {
      v24 = -805304310;
    }
    v25 = a5;
    if ( !IsCorruptionRecordWellFormed )
    {
      v25 = 9;
    }
    v8 = NtfsDecideCorruption(a1, v12, v29, v25, v24, (__int64 *)&v33, a2 == *(_QWORD *)(v12 + 176));
    if ( (v8 & 0x80000000) != 0 )
    {
      break;
    }
LABEL_53:
    v10 = v33;
  }
  if ( NtfsStatusDebugFlags
    && v8 < 0xFFFFFFED
    && v8 != -1073741802
    && v8 != -1073741807
    && v8 + 2147483643 > 1
    && v8 != -1073741608 )
  {
    v22 = 4395911;
    goto LABEL_48;
  }
LABEL_49:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v8;
}
