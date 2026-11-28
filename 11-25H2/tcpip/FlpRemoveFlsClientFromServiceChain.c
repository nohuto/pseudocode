/*
 * XREFs of FlpRemoveFlsClientFromServiceChain @ 0x1401A2568
 * Callers:
 *     FlpCleanupFlsServiceChain @ 0x1400FC294 (FlpCleanupFlsServiceChain.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401A0AB0 (FlFlsProviderDetachFromInterface.c)
 * Callees:
 *     FlpFindFlsClientInServiceChain @ 0x1401A1C78 (FlpFindFlsClientInServiceChain.c)
 *     FlpFreeServiceChainNode @ 0x1401A1DC0 (FlpFreeServiceChainNode.c)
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
