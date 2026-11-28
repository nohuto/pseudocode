/*
 * XREFs of WPP_SF_sS_IPV4_q @ 0x140164228
 * Callers:
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1400FAEBC (WfpAleLogEndpointNrtRecordInfo.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_sS_IPV4_q(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax

  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_30d6827cf76f3fcf3adf95cf3ef508d3_Traceguids);
}
