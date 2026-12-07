/*
 * XREFs of ?_DestroyScmEvent@CServiceModule@@IEAAXPEAUScmEvent@1@@Z
 * Callers:
 *     ?ProcessScmEvents@CServiceModule@@QEAAJXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CServiceModule::_DestroyScmEvent(CServiceModule *this, struct CServiceModule::ScmEvent *a2)
{
  if ( a2 )
  {
    _aligned_free(a2);
  }
}
