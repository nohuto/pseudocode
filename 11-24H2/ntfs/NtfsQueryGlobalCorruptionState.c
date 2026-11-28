/*
 * XREFs of NtfsQueryGlobalCorruptionState @ 0x1400DB7B0
 * Callers:
 *     NtfsGlobalCorruptionHandling @ 0x1400D8760 (NtfsGlobalCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsQueryGlobalCorruptionState(int a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rbx
  char *v8; // rax
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  int *v10; // [rsp+38h] [rbp-18h]
  unsigned int v11; // [rsp+40h] [rbp-10h]
  unsigned int v12; // [rsp+44h] [rbp-Ch]
  int v13; // [rsp+48h] [rbp-8h]
  int v14; // [rsp+4Ch] [rbp-4h]

  v11 = *(_DWORD *)(a2[23] + 8LL);
  v13 = 44;
  if ( v11 >= 0x2C )
  {
    v5 = a2[3];
    v6 = 32;
    v7 = 0LL;
    v9 = *(_QWORD *)(v5 + 12);
    v10 = (int *)v5;
    v12 = 32;
    *(_OWORD *)v5 = 0LL;
    *(_OWORD *)(v5 + 16) = 0LL;
    v14 = 0;
    NtfsForEachVcb(a1, 0, 0, (unsigned int)NtfsQueryGlobalCorruptionStateWorker, (__int64)&v9, 1);
    result = (unsigned int)v14;
    if ( v14 >= 0 )
    {
      v6 = v12;
    }
    else
    {
      if ( v14 != -2147483643 )
        goto LABEL_12;
      v12 = 32;
    }
    v8 = (char *)v10 + v6;
    *(_QWORD *)v8 = 0LL;
    *((_DWORD *)v8 + 2) = 0;
    v12 += 12;
    *v10 = v13;
    v7 = v12;
    result = (unsigned int)v14;
LABEL_12:
    a2[7] = v7;
    return result;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x127BB0u);
  return 3221225507LL;
}
