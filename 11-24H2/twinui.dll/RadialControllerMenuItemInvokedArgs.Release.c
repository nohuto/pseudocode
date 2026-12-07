/*
 * XREFs of ?Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPickerClosingOperation@@UEAAKXZ
 */

__int64 __fastcall RadialControllerMenuItemInvokedArgs::Release(__int64 a1)
{
  return CPickerClosingOperation::Release(a1 - 8);
}
