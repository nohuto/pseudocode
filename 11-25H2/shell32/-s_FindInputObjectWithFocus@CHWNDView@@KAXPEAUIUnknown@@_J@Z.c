/*
 * XREFs of ?s_FindInputObjectWithFocus@CHWNDView@@KAXPEAUIUnknown@@_J@Z @ 0x18036C700
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CHWNDView::s_FindInputObjectWithFocus(struct IUnknown *a1, DirectUI::Element **a2)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  _DWORD *Children; // rax
  _DWORD *v7; // rdi
  DirectUI::Element **v8; // rbx
  DirectUI::Element **v9; // rcx
  DirectUI::Value *v10; // [rsp+20h] [rbp-18h] BYREF

  if ( !*a2 && !(unsigned int)IUnknown_HasFocusIO(a1) )
  {
    v4 = (DirectUI::Element *)((unsigned __int64)&a1[-25] & -(__int64)(a1 != 0LL));
    *a2 = v4;
    if ( (DirectUI::Element::GetActive(v4) & 2) == 0 )
    {
      v5 = *a2;
      v10 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v5, &v10);
      v7 = Children;
      if ( Children )
      {
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v8 = (DirectUI::Element **)(Children + 2);
          v9 = (*Children & 0x10000000) != 0 ? (DirectUI::Element **)*v8 : (DirectUI::Element **)(Children + 2);
          if ( (DirectUI::Element::GetActive(*v9) & 2) != 0 )
          {
            if ( (*v7 & 0x10000000) != 0 )
              v8 = (DirectUI::Element **)*v8;
            *a2 = *v8;
          }
        }
        DirectUI::Value::Release(v10);
      }
    }
  }
}
