/*
 * XREFs of ?InvalidateFeatureStateCaches@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180139C28
 * Callers:
 *     ?InvalidateFeatureStateCaches@details@wil@@YAXXZ @ 0x180139C50 (-InvalidateFeatureStateCaches@details@wil@@YAXXZ.c)
 * Callees:
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18011C558 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::EnabledStateManager::InvalidateFeatureStateCaches(_RTL_SRWLOCK *this)
{
  if ( LODWORD(this->Ptr) )
    wil::details::EnabledStateManager::OnStateChange(this);
}
