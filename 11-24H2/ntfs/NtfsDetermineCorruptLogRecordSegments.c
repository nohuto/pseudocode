/*
 * XREFs of NtfsDetermineCorruptLogRecordSegments @ 0x1402A6AAC
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1400C85AC (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1400C8A84 (NtfsCorruptLogSkipRecord.c)
 *     NtfsCorruptLogWriteRecord @ 0x1400C8CF8 (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDetermineCorruptLogRecordSegments(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // r11d
  unsigned int v7; // esi
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // r11
  int v15; // ecx
  unsigned __int64 v16; // r11
  __int64 v17; // r9
  unsigned __int64 v18; // r8
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx

  v6 = *(_DWORD *)(a2 + 4);
  v7 = 0;
  v9 = *(_QWORD *)(a2 + 40);
  v10 = *(_QWORD *)(a2 + 56);
  v11 = a4;
  v12 = *(_DWORD *)a2 * (((v6 + 1) >> 1) + 1);
  v13 = *(_DWORD *)a2 * (v6 >> 1);
  v14 = *(_QWORD *)(a1 + 32);
  v15 = *(_DWORD *)(a2 + 16);
  v16 = v14 - v13;
  if ( v15 )
  {
    v17 = 44LL;
    if ( v15 != 2 )
      v17 = 40LL;
  }
  else
  {
    v17 = 40LL;
  }
  v18 = (v17 + a3) ^ (a3 ^ (v17 + a3)) & 0xFFFF000000000000uLL;
  if ( a3 == v10 && ((a3 ^ v9) & 0xFFFF000000000000uLL) != 0 )
  {
    if ( v11 + (v18 & 0xFFFFFFFFFFFFLL) > (v9 & 0xFFFFFFFFFFFFuLL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4394150;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000809, v19);
        return 3221227529LL;
      }
      return 3221227529LL;
    }
    goto LABEL_27;
  }
  if ( (v9 & 0xFFFFFFFFFFFFLL) == 0 )
    v9 = a3;
  if ( (v18 & 0xFFFFFFFFFFFFLL) + v11 > v16 )
  {
    v7 = v16 - v18;
    if ( v16 <= (v18 & 0xFFFFFFFFFFFFLL) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221227530LL;
      v20 = 4394096;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, v20);
      return 3221227530LL;
    }
    v18 = v12 | (v18 + 0x1000000000000LL) & 0xFFFF000000000000uLL;
    if ( v11 + v12 - (unsigned __int64)v7 > (v9 & 0xFFFFFFFFFFFFuLL) )
    {
      if ( a3 == v10 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v19 = 4394128;
          goto LABEL_21;
        }
        return 3221227529LL;
      }
      if ( !NtfsStatusDebugFlags )
        return 3221227530LL;
      v20 = 4394134;
      goto LABEL_25;
    }
  }
LABEL_27:
  v22 = v18 + (unsigned int)v11 - v7;
  v23 = v22 ^ (v18 ^ v22) & 0xFFFF000000000000uLL;
  if ( v17 + (v22 & 0xFFFFFFFFFFFFLL) + 1 > v16 )
    v23 = v12 | (v23 + 0x1000000000000LL) & 0xFFFF000000000000uLL;
  if ( a6 )
    *a6 = v23;
  if ( a5 )
    *a5 = v7;
  return 0LL;
}
