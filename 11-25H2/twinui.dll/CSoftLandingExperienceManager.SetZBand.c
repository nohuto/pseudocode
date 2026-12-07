/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ
 * Callers:
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 */

__int64 __fastcall CSoftLandingExperienceManager::SetZBand(CSoftLandingExperienceManager *this)
{
  TabletModeHelpers *v2; // rcx
  HWND WindowLongPtrW; // rdi
  HWND i; // rcx
  const char *v5; // r9
  __int64 v6; // rdx
  HWND v8; // rdi
  HWND j; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 16) )
  {
    return 0LL;
  }
  v13 = 4;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    if ( IsWindow(*((HWND *)this + 52)) )
    {
      WindowLongPtrW = (HWND)*((_QWORD *)this + 52);
      if ( (unsigned int)IsShellManagedWindow((__int64)WindowLongPtrW) )
      {
        for ( i = WindowLongPtrW;
              IsWindow(i) && (GetWindowLongPtrW(WindowLongPtrW, -16) & 0x40000000) != 0;
              i = WindowLongPtrW )
        {
          WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowLongPtrW, -8);
        }
        if ( !(unsigned int)GetWindowBand((__int64)WindowLongPtrW, (__int64)&v13) )
        {
          v6 = 1916LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v6,
                   (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                   v5);
        }
      }
    }
  }
  else if ( !TabletModeHelpers::IsTabletMode(v2) )
  {
    if ( IsWindow(*((HWND *)this + 52)) )
    {
      v8 = (HWND)*((_QWORD *)this + 52);
      if ( (unsigned int)IsShellManagedWindow((__int64)v8) )
      {
        for ( j = v8; IsWindow(j) && (GetWindowLongPtrW(v8, -16) & 0x40000000) != 0; j = v8 )
        {
          v8 = (HWND)GetWindowLongPtrW(v8, -8);
        }
        if ( !(unsigned int)GetWindowBand((__int64)v8, (__int64)&v13) )
        {
          v6 = 1940LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v6,
                   (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                   v5);
        }
      }
    }
  }
  v10 = CSingleViewShellExperience::SetWindowBand((__int64)this + 104);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1945LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
