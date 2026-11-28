/*
 * XREFs of ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800A4570
 * Callers:
 *     ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800A4460 (-GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _CanPaste(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  return _ArePasteEffectsAvailable(a1, a3, 3u, a4);
}
