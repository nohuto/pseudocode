/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800759C0
 * Callers:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003FE4 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x1800652D4 (-TipHookProcessLifecycle@@YAXXZ.c)
 *     AppPolicyGetMediaFoundationCodecLoading @ 0x180073C90 (AppPolicyGetMediaFoundationCodecLoading.c)
 *     AppPolicyGetLifecycleManagement @ 0x180073D20 (AppPolicyGetLifecycleManagement.c)
 *     AppPolicyGetClrCompat @ 0x180074F70 (AppPolicyGetClrCompat.c)
 *     AppPolicyGetThreadInitializationType @ 0x1800752B0 (AppPolicyGetThreadInitializationType.c)
 *     AppPolicyGetProcessTerminationMethod @ 0x180075340 (AppPolicyGetProcessTerminationMethod.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x1800753D0 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1800758DC (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 *     AppPolicyGetWindowingModel @ 0x180075920 (AppPolicyGetWindowingModel.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCC4 (VerifyParametersAndGetEffectivePackageMoniker.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PackagedComElevationSupport_v2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014E2EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PackagedComElevationSupport_v2@@@.c)
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned int v9; // edi
  int v10; // ebx
  ULONG Flags; // eax
  bool v12; // zf

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v9 = PackageClaims;
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    a4->Flags = 0;
    v9 = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
      return v9;
  }
  if ( (*a5 & 1) != 0 )
  {
    if ( (*a5 & 8) != 0 )
    {
      v10 = 9;
    }
    else
    {
      Flags = a4->Flags;
      if ( (a4->Flags & 0x10000) != 0 )
      {
        v10 = 8;
      }
      else if ( (Flags & 0x4000) != 0 )
      {
        v10 = 10;
      }
      else
      {
        v10 = 4;
        if ( (Flags & 4) != 0 )
        {
          v10 = 2;
        }
        else if ( (Flags & 0x400) != 0 )
        {
          v10 = 6;
        }
        else if ( (Flags & 0x800) != 0 )
        {
          v10 = 7;
        }
        else if ( (Flags & 0x40) != 0 )
        {
          v10 = 5;
        }
        else if ( (Flags & 8) == 0 )
        {
          v10 = (Flags & 0x40000) != 0 ? 11 : 1;
        }
      }
    }
  }
  else
  {
    v10 = 3;
  }
  v12 = (a4->Flags & 0x100000) == 0;
  *a3 = `AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table[11 * (a2 - 1) + v10 - 1];
  if ( !v12 )
  {
    switch ( a2 )
    {
      case 1:
        *a3 = 65537;
        break;
      case 11:
        *a3 = 720897;
        break;
      case 28:
        *a3 = 1835008;
        break;
      case 58:
        *a3 = 3801088;
        break;
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PackagedComElevationSupport_v2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PackagedComElevationSupport_v2>::GetImpl'::`2'::impl)
    && a2 == 15
    && (v10 == 1 || (unsigned int)(v10 - 6) <= 1 || v10 == 8) )
  {
    *a3 = 983040;
  }
  return v9;
}
