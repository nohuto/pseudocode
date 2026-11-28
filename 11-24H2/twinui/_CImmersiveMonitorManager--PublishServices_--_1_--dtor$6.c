/*
 * XREFs of _CImmersiveMonitorManager::PublishServices_::_1_::dtor$6 @ 0x1803B8E60
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z @ 0x18010AD00 (-v_OnActivation@CXHHostAppManagerBase@@MEAAXJ@Z.c)
 */

void __fastcall CImmersiveMonitorManager::PublishServices_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  CXHHostAppManagerBase::v_OnActivation(*(CXHHostAppManagerBase **)(a2 + 64));
}
