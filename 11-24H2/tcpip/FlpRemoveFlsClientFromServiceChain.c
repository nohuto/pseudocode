/*
 * XREFs of FlpRemoveFlsClientFromServiceChain @ 0x1401A2718
 * Callers:
 *     FlpCleanupFlsServiceChain @ 0x1400FBFF4 (FlpCleanupFlsServiceChain.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401A0C60 (FlFlsProviderDetachFromInterface.c)
 * Callees:
 *     FlpFindFlsClientInServiceChain @ 0x1401A1E28 (FlpFindFlsClientInServiceChain.c)
 *     FlpFreeServiceChainNode @ 0x1401A1F70 (FlpFreeServiceChainNode.c)
 */

void __fastcall FlpRemoveFlsClientFromServiceChain(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *FlsClientInServiceChain; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx

  FlsClientInServiceChain = a4;
  if ( a4 || (FlsClientInServiceChain = FlpFindFlsClientInServiceChain(a2, a3)) != 0LL )
  {
    v5 = *FlsClientInServiceChain;
    if ( *(_QWORD **)(*FlsClientInServiceChain + 8LL) != FlsClientInServiceChain
      || (v6 = (_QWORD *)FlsClientInServiceChain[1], (_QWORD *)*v6 != FlsClientInServiceChain) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    FlpFreeServiceChainNode(FlsClientInServiceChain);
  }
}
