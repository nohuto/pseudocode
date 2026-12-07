/*
 * XREFs of ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 * Callers:
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 *     ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 */

__int64 __fastcall AccessibilityHelpers::CalculateTextHeightFromFont(
        HWND hWnd,
        const LOGFONTW *lplf,
        const struct tagLOGFONTW *a3)
{
  void *v4; // rdi
  HDC DC; // rbx
  HGDIOBJ v6; // rsi
  unsigned int cy; // ebp
  tagSIZE sz; // [rsp+20h] [rbp-28h] BYREF

  sz = (tagSIZE)CreateFontIndirectW(lplf);
  v4 = (void *)sz;
  if ( sz )
  {
    DC = GetDC(hWnd);
    sz = 0LL;
    v6 = SelectObject(DC, v4);
    GetTextExtentPointW(DC, L"0", 1, &sz);
    cy = sz.cy;
    if ( v6 )
    {
      SelectObject(DC, v6);
    }
    if ( DC )
    {
      DeleteDC(DC);
    }
    DeleteObject(v4);
    return cy;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&sz);
    return 0xFFFFFFFFLL;
  }
}
