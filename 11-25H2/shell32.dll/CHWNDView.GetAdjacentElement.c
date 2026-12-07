/*
 * XREFs of ?GetAdjacentElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@H@Z
 * Callers:
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct DirectUI::Element *__fastcall CHWNDView::GetAdjacentElement(struct DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Element *i; // rbx
  struct DirectUI::Element *result; // rax
  struct DirectUI::Element *ImmediateChild; // rcx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  for ( i = a1; ; i = (struct DirectUI::Element *)DirectUI::Element::GetParent((__int64)i) )
  {
    result = 0LL;
    if ( !i )
    {
      break;
    }
    v8 = 0LL;
    v7 = 0LL;
    DirectUI::NavReference::Init((__int64)&v7, 0LL, 0LL);
    ImmediateChild = a1;
    if ( a1 != i )
    {
      ImmediateChild = (struct DirectUI::Element *)DirectUI::Element::GetImmediateChild((__int64)i, (__int64)a1);
    }
    result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, _QWORD, __int128 *, int))(*(_QWORD *)i + 152LL))(
                                           i,
                                           ImmediateChild,
                                           a2,
                                           &v7,
                                           1);
    if ( result )
    {
      break;
    }
  }
  return result;
}
