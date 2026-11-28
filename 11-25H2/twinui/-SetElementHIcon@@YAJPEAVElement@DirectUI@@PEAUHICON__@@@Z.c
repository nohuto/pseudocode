/*
 * XREFs of ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1802F1124
 * Callers:
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x1802F11CC (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x180307340 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC60 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall SetElementHIcon(struct DirectUI::Element *a1, HICON a2)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v5; // rbx
  int v6; // ebx
  DirectUI::Value *v8; // [rsp+48h] [rbp+20h] BYREF

  Graphic = DirectUI::Value::CreateGraphic(a2, 0, 0, 0);
  v8 = 0LL;
  v5 = Graphic;
  CValuePtr::Release(&v8);
  v8 = v5;
  if ( !v5 )
  {
    v6 = -2147467259;
LABEL_5:
    DestroyIcon(a2);
    goto LABEL_6;
  }
  v6 = DirectUI::Element::SetValue(a1, DirectUI::Element::ContentProp, 1, v5);
  if ( v6 < 0 )
    goto LABEL_5;
LABEL_6:
  CValuePtr::Release(&v8);
  return (unsigned int)v6;
}
