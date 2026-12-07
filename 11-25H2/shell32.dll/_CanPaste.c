/*
 * XREFs of ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z
 */

__int64 __fastcall _CanPaste(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  return _ArePasteEffectsAvailable(a1, a3, 3, a4);
}
