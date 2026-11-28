/*
 * XREFs of ?GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18028EAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CUICommand::GetIcon(
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CUIElement::get_Icon(this - 6, a2, a3);
}
