/*
 * XREFs of ?get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800D4490
 * Callers:
 *     ?GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18028AC50 (-GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Icon@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18028AEB0 (-get_Icon@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1800D44C4 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

int __fastcall CUIElement::get_Icon(
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CWVTASKITEM::_get_String(
           (CWVTASKITEM *)this,
           this[2],
           *((_DWORD *)this[2] + 9),
           a3,
           0,
           1,
           *((enum SHSTOCKICONID *)this[2] + 14));
}
