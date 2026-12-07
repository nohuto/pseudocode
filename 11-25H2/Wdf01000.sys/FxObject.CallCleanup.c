/*
 * XREFs of ?CallCleanup@FxObject@@QEAAXXZ
 * Callers:
 *     ?Dispose@FxCommonBuffer@@UEAAEXZ
 *     ?Dispose@FxCompanionTarget@@EEAAEXZ
 *     ?Dispose@FxDevice@@UEAAEXZ
 *     ?Dispose@FxDmaEnabler@@UEAAEXZ
 *     ?Dispose@FxMpDevice@@UEAAEXZ
 * Callees:
 *     ?CallCleanupCallbacks@FxObject@@AEAAXXZ
 */

void __fastcall FxObject::CallCleanup(FxObject *this)
{
  if ( _bittest16((const signed __int16 *)&this->24, 0xAu) )
  {
    FxObject::CallCleanupCallbacks(this);
  }
}
