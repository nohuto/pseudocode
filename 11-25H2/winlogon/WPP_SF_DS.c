/*
 * XREFs of WPP_SF_DS @ 0x140093084
 * Callers:
 *     ?LogLocalRpcCaller@@YAJXZ @ 0x14003E128 (-LogLocalRpcCaller@@YAJXZ.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140092414 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     QuerySetupDWORDValue @ 0x1400A8F90 (QuerySetupDWORDValue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_DS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rax
  int v7; // [rsp+78h] [rbp+20h] BYREF

  v7 = a4;
  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v7);
}
