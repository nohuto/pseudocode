/*
 * XREFs of ?OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800BFE00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C00E8 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCIDLabel::OnPropertyChanged(
        CCIDLabel *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  DirectUI::Value *Value; // rdi
  const WCHAR *String; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  HDC DC; // rax
  HDC v13; // rbx
  int Width; // eax
  unsigned __int16 *v15; // rbx
  LPWSTR pszMenu; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v17[16]; // [rsp+38h] [rbp-30h] BYREF

  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::WidthProp)
    || DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp) )
  {
    if ( DirectUI::PropNotify::IsEqual(
           a2,
           a3,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp) )
    {
      Value = DirectUI::Element::GetValue(this, DirectUI::Element::ContentProp, 2, 0LL);
      if ( DirectUI::Value::GetType(Value) == 5 )
      {
        pszMenu = 0LL;
        String = DirectUI::Value::GetString(Value);
        if ( (int)_AllocString<CTCoAllocPolicy>(v11, v10, String, (char **)&pszMenu) >= 0 )
        {
          v15 = pszMenu;
          SHStripMneumonicW(pszMenu);
          DirectUI::Element::SetAccDesc(this, v15);
          CoTaskMemFree(v15);
        }
      }
      DirectUI::Value::Release(Value);
    }
    DC = GetDC(0LL);
    v13 = DC;
    if ( DC )
    {
      DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v17, DC);
      (*(void (__fastcall **)(CCIDLabel *, LPWSTR *, __int64, __int64, _BYTE *))(*(_QWORD *)this + 120LL))(
        this,
        &pszMenu,
        0x7FFFLL,
        0x7FFFLL,
        v17);
      Width = DirectUI::Element::GetWidth(this);
      DirectUI::Element::SetTooltip(this, Width < (int)pszMenu);
      ReleaseDC(0LL, v13);
      DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v17);
    }
  }
}
