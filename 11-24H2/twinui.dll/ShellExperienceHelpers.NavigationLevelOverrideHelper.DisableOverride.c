/*
 * XREFs of ?DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z
 *     _lambda_d01d769641b0a3ac426af1e1f82876ea_::operator()
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellExperienceHelpers::NavigationLevelOverrideHelper::DisableOverride(
        ShellExperienceHelpers::NavigationLevelOverrideHelper *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 344LL))(
           a2,
           v3);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        106LL,
        (__int64)"Desktop\\internal\\Shell\\inc\\private\\NavigationLevelOverrideHelper.h",
        (const char *)(unsigned int)v5);
    }
    else
    {
      if ( v3 == 5 )
      {
        v3 = 4;
      }
      *((_DWORD *)this + 1) = v3;
      v6 = 0;
    }
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        190LL,
        (__int64)"Desktop\\internal\\Shell\\inc\\private\\NavigationLevelOverrideHelper.h",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    else
    {
      *(_DWORD *)this = 0;
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      187LL,
      (__int64)"Desktop\\internal\\Shell\\inc\\private\\NavigationLevelOverrideHelper.h",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
