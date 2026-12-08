/*
 * XREFs of ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall PermissionsUI::ShowGroupPolicyMessage(PermissionsUI *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  struct DirectUI::Element *v4; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  v2 = StrToID((__int64)L"eGroupPolicyError");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = (struct DirectUI::Element *)Descendent;
  if ( Descendent )
  {
    v5 = 0;
    if ( !(unsigned __int8)DirectUI::Element::GetVisible(Descendent) )
    {
      LoadStringW((HINSTANCE)&_ImageBase, 0x1596u, Buffer, 128);
      v5 = DUI_SetElementTextAndAccName(v4, Buffer, 0LL);
      if ( v5 >= 0 )
      {
        LOBYTE(v6) = 1;
        return (unsigned int)DirectUI::Element::SetVisible((__int64)v4, v6);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
