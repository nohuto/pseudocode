/*
 * XREFs of ?_DestroyScmEvent@CServiceModule@@IEAAXPEAUScmEvent@1@@Z @ 0x180027770
 * Callers:
 *     ?ProcessScmEvents@CServiceModule@@QEAAJXZ @ 0x18000E8C0 (-ProcessScmEvents@CServiceModule@@QEAAJXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180024A74 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CServiceModule::_DestroyScmEvent(CServiceModule *this, struct CServiceModule::ScmEvent *a2)
{
  if ( a2 )
    _aligned_free(a2);
}
