/*
 * XREFs of ?get_Icon@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 */

__int64 __fastcall CUICommand::get_Icon(__int64 a1, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CUIElement::get_Icon((const struct tagWVTASKITEM **)(a1 - 40), a2, a3);
}
