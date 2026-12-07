/*
 * XREFs of ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callees:
 *     ?GetItemImage@@YAJPEAUIShellItem@@PEAPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall ConfirmationInterruptElement::_SetItemImage(
        ConfirmationInterruptElement *this,
        struct IShellItem *a2)
{
  __int64 v3; // rdx
  int ItemImage; // ebx
  __int64 Graphic; // rdi
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+28h] [rbp-20h]
  HGDIOBJ ho; // [rsp+30h] [rbp-18h] BYREF

  ho = 0LL;
  ItemImage = GetItemImage(a2, (HBITMAP *)&ho);
  if ( ItemImage >= 0 )
  {
    LOBYTE(v10) = 0;
    LOBYTE(v3) = 2;
    LOBYTE(v9) = 0;
    Graphic = DirectUI::Value::CreateGraphic((__int64)ho, v3, 0xFFFFFFFFLL, 0LL, v9, v10);
    if ( Graphic )
    {
      v6 = StrToID((__int64)L"eltItemIcon");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
      ItemImage = DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
      DirectUI::Value::Release(Graphic);
    }
    else
    {
      ItemImage = -2147024882;
      DeleteObject(ho);
    }
  }
  return (unsigned int)ItemImage;
}
