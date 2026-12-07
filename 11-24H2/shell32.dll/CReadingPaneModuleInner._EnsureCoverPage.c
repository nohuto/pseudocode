/*
 * XREFs of ?_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

struct DirectUI::Element *__fastcall CReadingPaneModuleInner::_EnsureCoverPage(
        CReadingPaneModuleInner *this,
        const unsigned __int16 *a2)
{
  __int64 Root; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *result; // rax
  __int64 v7; // rdx
  struct DirectUI::Element *v8; // [rsp+20h] [rbp-18h] BYREF

  Root = DirectUI::Element::GetRoot((__int64)this);
  v5 = StrToID((__int64)a2);
  result = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(Root, v5);
  v8 = result;
  if ( !result )
  {
    DirectUI::Element::Create(0LL, *((_QWORD *)this + 35), 0LL, (__int64)&v8, 0LL);
    result = v8;
    if ( v8 )
    {
      if ( (int)DirectUI::Element::Add(*((_QWORD *)this + 35), (__int64)v8) >= 0 )
      {
        DirectUI::Element::SetContentAlign((__int64)v8, 13LL);
        DirectUI::Element::SetID((__int64)v8, (__int64)a2);
        return v8;
      }
      else
      {
        LOBYTE(v7) = 1;
        DirectUI::Element::Destroy((__int64)v8, v7);
        return 0LL;
      }
    }
  }
  return result;
}
