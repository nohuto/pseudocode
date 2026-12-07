/*
 * XREFs of RtlpHpEnvQueryVA
 * Callers:
 *     RtlpHpHeapValidateProtection
 *     RtlpHpSegMgrCommit
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NpQueryVirtualMemory
 */

__int64 __fastcall RtlpHpEnvQueryVA(__int64 a1, __int64 a2, int a3, unsigned __int64 a4)
{
  if ( a3 == 5 )
  {
    return ((__int64 (__fastcall *)(unsigned __int64, __int64, __int64, _QWORD, __int64, __int64, _QWORD))(a4 ^ *(_QWORD *)(a4 + 24) ^ RtlpHpHeapGlobals))(
             a4 ^ RtlpHpHeapGlobals ^ *(_QWORD *)a4,
             -1LL,
             a1,
             0LL,
             a2,
             48LL,
             0LL);
  }
  else
  {
    return NpQueryVirtualMemory(-1LL, a1, 0LL, a2, 48LL, 0LL);
  }
}
