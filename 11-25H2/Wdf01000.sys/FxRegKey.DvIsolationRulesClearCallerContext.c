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
  void (*v0)(void); // rax

  if ( unk_1400C7EA0 )
  {
    v0 = *(void (**)(void))(unk_1400C7EA0 + 16LL);
    if ( v0 )
    {
      v0();
    }
  }
}
