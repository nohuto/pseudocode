/*
 * XREFs of ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 * Callers:
 *     ?DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 * Callees:
 *     ?Navigate@UwpWindowWrapperBase@@UEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 a3),
        unsigned int a3)
{
  __int64 (__fastcall *v6)(__int64, int); // rax
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  HWND v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
  {
    v11 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                  a2,
                  (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
    PostMessageW(v11, 0x10u, 0LL, 0LL);
  }
  v6 = (__int64 (__fastcall *)(__int64, int))(*a2)[43];
  if ( v6 == UwpWindowWrapperBase::Navigate )
  {
    v7 = UwpWindowWrapperBase::Navigate((__int64)a2, a3);
  }
  else
  {
    v7 = v6((__int64)a2, a3);
  }
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      106LL,
      (__int64)"Desktop\\internal\\Shell\\inc\\private\\NavigationLevelOverrideHelper.h",
      (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
    v9 = 4;
    if ( a3 != 5 )
    {
      v9 = a3;
    }
    *(_DWORD *)(a1 + 4) = v9;
    return 0LL;
  }
}
