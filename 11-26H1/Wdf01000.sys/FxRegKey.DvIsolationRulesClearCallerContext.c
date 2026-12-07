/*
 * XREFs of ?DvIsolationRulesClearCallerContext@FxRegKey@@SAXXZ
 * Callers:
 *     ?CreateWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KKPEAKPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?OpenWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KPEAU_FX_DRIVER_GLOBALS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void FxRegKey::DvIsolationRulesClearCallerContext(void)
{
  void (*VfClearCallerContext)(void); // rax

  if ( FxLibraryGlobals.VfDomainTable )
  {
    VfClearCallerContext = FxLibraryGlobals.VfDomainTable->VfClearCallerContext;
    if ( VfClearCallerContext )
    {
      VfClearCallerContext();
    }
  }
}
