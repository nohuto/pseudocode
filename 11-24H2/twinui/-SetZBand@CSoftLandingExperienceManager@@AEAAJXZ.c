/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18020AA90
 * Callers:
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180205C54 (-EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802083B0 (-OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180208F20 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800F480C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F4864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180216564 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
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
    return 0LL;
  v13 = 4;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    if ( IsWindow(*((HWND *)this + 52)) )
    {
      WindowLongPtrW = (HWND)*((_QWORD *)this + 52);
      if ( (unsigned int)IsShellManagedWindow(WindowLongPtrW) )
      {
        for ( i = WindowLongPtrW;
              IsWindow(i) && (GetWindowLongPtrW(WindowLongPtrW, -16) & 0x40000000) != 0;
              i = WindowLongPtrW )
        {
          WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowLongPtrW, -8);
        }
        if ( !(unsigned int)GetWindowBand(WindowLongPtrW, &v13) )
        {
          v6 = 1925LL;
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
      if ( (unsigned int)IsShellManagedWindow(v8) )
      {
        for ( j = v8; IsWindow(j) && (GetWindowLongPtrW(v8, -16) & 0x40000000) != 0; j = v8 )
          v8 = (HWND)GetWindowLongPtrW(v8, -8);
        if ( !(unsigned int)GetWindowBand(v8, &v13) )
        {
          v6 = 1949LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v6,
                   (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                   v5);
        }
      }
    }
  }
  v10 = CSingleViewShellExperience::SetWindowBand((char *)this + 104);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7A2,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
