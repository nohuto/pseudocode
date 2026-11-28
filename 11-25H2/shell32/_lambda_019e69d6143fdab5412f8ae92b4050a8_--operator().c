/*
 * XREFs of _lambda_019e69d6143fdab5412f8ae92b4050a8_::operator() @ 0x1804A513C
 * Callers:
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1804A8230 (-OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180060254 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BA524 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_019e69d6143fdab5412f8ae92b4050a8_::operator()(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi
  unsigned int ElementRootHWND; // ebx
  __int64 v6; // rdx
  UINT WindowDPI; // eax
  HWND v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rdx
  HRESULT ThemeFont; // eax
  LONG lfHeight; // ebx
  HWND hwnd[2]; // [rsp+30h] [rbp-88h] BYREF
  LOGFONTW pFont; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v1 = *a1;
  v2 = StrToID(L"eltHeader");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    hwnd[0] = 0LL;
    ElementRootHWND = DUI_GetElementRootHWND(Descendent, hwnd);
    if ( (ElementRootHWND & 0x80000000) != 0 )
    {
      v6 = 2534LL;
      goto LABEL_3;
    }
    WindowDPI = GetWindowDPI(hwnd[0]);
    v8 = (HWND)OpenThemeDataForDpi(hwnd[0], L"TASKDIALOGSTYLE", WindowDPI);
    hwnd[0] = v8;
    if ( v8 )
    {
      memset_0(&pFont, 0, sizeof(pFont));
      ThemeFont = GetThemeFont(v8, 0LL, 2, 0, 210, &pFont);
      ElementRootHWND = ThemeFont;
      if ( ThemeFont >= 0 )
      {
        lfHeight = pFont.lfHeight;
        if ( lfHeight != DirectUI::Element::GetFontSize(v4) )
          DirectUI::Element::SetFontSize(v4, lfHeight);
        ElementRootHWND = 0;
        goto LABEL_14;
      }
      v9 = (unsigned int)ThemeFont;
      v10 = 2540LL;
    }
    else
    {
      ElementRootHWND = -2147024809;
      v9 = 2147942487LL;
      v10 = 2537LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)v9);
LABEL_14:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)hwnd);
    return ElementRootHWND;
  }
  ElementRootHWND = -2147024809;
  v6 = 2531LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\shell32\\individualconflictsdialog.cpp",
    (const char *)ElementRootHWND);
  return ElementRootHWND;
}
