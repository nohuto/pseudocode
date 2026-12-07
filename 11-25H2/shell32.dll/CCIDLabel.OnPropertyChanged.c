/*
 * XREFs of ?OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCIDLabel::OnPropertyChanged(
        CCIDLabel *this,
        const struct DirectUI::PropertyInfo *a2,
        __int64 a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  int v5; // edi
  __int64 Value; // rdi
  const WCHAR *String; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  HDC DC; // rax
  HDC v13; // rbx
  int Width; // eax
  __int64 v15; // rdx
  LPWSTR v16; // rbx
  LPWSTR pszMenu; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v18[16]; // [rsp+38h] [rbp-30h] BYREF

  v5 = a3;
  DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
  if ( DirectUI::PropNotify::IsEqual(a2, v5, DirectUI::Element::WidthProp)
    || DirectUI::PropNotify::IsEqual(
         a2,
         v5,
         (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp) )
  {
    if ( DirectUI::PropNotify::IsEqual(
           a2,
           v5,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp) )
    {
      Value = DirectUI::Element::GetValue((__int64)this, (__int64)DirectUI::Element::ContentProp, 2LL, 0LL);
      if ( (unsigned int)DirectUI::Value::GetType(Value) == 5 )
      {
        pszMenu = 0LL;
        String = (const WCHAR *)DirectUI::Value::GetString(Value);
        if ( (int)_AllocString<CTCoAllocPolicy>(v11, v10, String, (char **)&pszMenu) >= 0 )
        {
          v16 = pszMenu;
          SHStripMneumonicW(pszMenu);
          DirectUI::Element::SetAccDesc((__int64)this, (__int64)v16);
          CoTaskMemFree(v16);
        }
      }
      DirectUI::Value::Release(Value);
    }
    DC = GetDC(0LL);
    v13 = DC;
    if ( DC )
    {
      DirectUI::DCSurface::DCSurface((__int64)v18, (__int64)DC);
      (*(void (__fastcall **)(CCIDLabel *, LPWSTR *, __int64, __int64, _BYTE *))(*(_QWORD *)this + 120LL))(
        this,
        &pszMenu,
        0x7FFFLL,
        0x7FFFLL,
        v18);
      Width = DirectUI::Element::GetWidth((__int64)this);
      LOBYTE(v15) = Width < (int)pszMenu;
      DirectUI::Element::SetTooltip((__int64)this, v15);
      ReleaseDC(0LL, v13);
      DirectUI::DCSurface::~DCSurface((__int64)v18);
    }
  }
}
