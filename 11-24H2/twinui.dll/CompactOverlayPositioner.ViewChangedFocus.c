/*
 * XREFs of ?ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ViewChangedFocus(
        CompactOverlayPositioner *this,
        int (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3)
{
  HWND WindowForView; // rdi
  int (__fastcall *v5)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
  {
    return 0LL;
  }
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
  if ( WindowForView )
  {
    v10 = 0LL;
    v5 = **a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    if ( v5((ApplicationViewHelpers *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v10) >= 0
      && !GetPropW(WindowForView, L"ViewWindowHasEverUncloaked") )
    {
      SetPropW(WindowForView, L"ViewWindowHasEverUncloaked", HANDLE_FLAG_INHERIT);
      DwmpTransitionWindow((__int64)WindowForView, 93LL);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  }
  v6 = ((__int64 (__fastcall *)(int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64))(*a2)[12])(
         a2,
         1LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    480LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
