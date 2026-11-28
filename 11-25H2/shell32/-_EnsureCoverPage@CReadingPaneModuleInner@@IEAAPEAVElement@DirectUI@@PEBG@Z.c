/*
 * XREFs of ?_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z @ 0x18019C0D4
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801BCE90 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

struct DirectUI::Element *__fastcall CReadingPaneModuleInner::_EnsureCoverPage(
        struct DirectUI::Element **this,
        const unsigned __int16 *a2)
{
  DirectUI::Element *Root; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *result; // rax
  struct DirectUI::Element *v7; // [rsp+20h] [rbp-18h] BYREF

  Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
  v5 = StrToID(a2);
  result = DirectUI::Element::FindDescendent(Root, v5);
  v7 = result;
  if ( !result )
  {
    DirectUI::Element::Create(0, this[35], 0LL, &v7);
    result = v7;
    if ( v7 )
    {
      if ( (int)DirectUI::Element::Add(this[35], v7) >= 0 )
      {
        DirectUI::Element::SetContentAlign(v7, 13);
        DirectUI::Element::SetID(v7, a2);
        return v7;
      }
      else
      {
        DirectUI::Element::Destroy(v7, 1);
        return 0LL;
      }
    }
  }
  return result;
}
