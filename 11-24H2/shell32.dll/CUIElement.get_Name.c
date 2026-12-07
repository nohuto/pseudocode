/*
 * XREFs of ?get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     ?get_Name@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     ?get_Name@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIShellItemArray@@PEAPEAG@Z
 */

__int64 __fastcall CUIElement::get_Name(
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CWVTASKITEM::get_Name((CWVTASKITEM *)this, this[2], a2, a3);
}
