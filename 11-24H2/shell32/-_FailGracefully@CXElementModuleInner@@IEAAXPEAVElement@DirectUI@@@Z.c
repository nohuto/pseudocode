/*
 * XREFs of ?_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z @ 0x180363ED0
 * Callers:
 *     ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x1803633B0 (-LayoutInitialized@CXElementModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CXElementModuleInner::_FailGracefully(CXElementModuleInner *this, struct DirectUI::Element *a2)
{
  struct DirectUI::Value *DTBFill; // rax
  DirectUI::Value *v5; // rbx
  struct DirectUI::Element *v6; // [rsp+20h] [rbp-E0h] BYREF
  struct DirectUI::Layout *v7; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Buffer[256]; // [rsp+30h] [rbp-D0h] BYREF

  SafeRelease<IViewSettings>((__int64 *)this + 33);
  if ( a2 )
    DirectUI::Element::Destroy(a2, 1);
  v6 = 0LL;
  DirectUI::Element::Create(0, this, 0LL, &v6);
  v7 = 0LL;
  DirectUI::FillLayout::Create(&v7);
  if ( v6 && v7 )
  {
    DirectUI::Element::SetLayout(v6, v7);
    DirectUI::Element::SetLayoutPos(v6, 4);
    if ( IsAppThemed() && (GetThemeAppProperties() & 2) != 0 )
    {
      DTBFill = DirectUI::Value::CreateDTBFill(L"CONTROLPANEL", 2, 0);
      v5 = DTBFill;
      if ( DTBFill )
      {
        DirectUI::Element::SetValue(
          v6,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
          1,
          DTBFill);
        DirectUI::Value::Release(v5);
      }
    }
    else
    {
      DirectUI::Element::SetBackgroundStdColor(v6, 10005);
    }
    if ( LoadStringW(g_hinst, 0x2222u, Buffer, 256) )
    {
      DirectUI::Element::SetContentString(v6, Buffer);
      DirectUI::Element::SetContentAlign(v6, 5);
    }
    DirectUI::Element::Add(this, v6);
  }
}
