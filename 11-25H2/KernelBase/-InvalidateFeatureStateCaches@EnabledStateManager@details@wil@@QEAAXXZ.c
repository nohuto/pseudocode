/*
 * XREFs of ?InvalidateFeatureStateCaches@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801302D8
 * Callers:
 *     ?InvalidateFeatureStateCaches@details@wil@@YAXXZ @ 0x180130300 (-InvalidateFeatureStateCaches@details@wil@@YAXXZ.c)
 * Callees:
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801183D4 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::EnabledStateManager::InvalidateFeatureStateCaches(_RTL_SRWLOCK *this)
{
  if ( LODWORD(this->Ptr) )
    wil::details::EnabledStateManager::OnStateChange(this);
}
