/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180005058
 * Callers:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003828 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     AppPolicyGetMediaFoundationCodecLoading @ 0x180003A60 (AppPolicyGetMediaFoundationCodecLoading.c)
 *     AppPolicyGetLifecycleManagement @ 0x180003B00 (AppPolicyGetLifecycleManagement.c)
 *     AppPolicyGetClrCompat @ 0x180004820 (AppPolicyGetClrCompat.c)
 *     AppPolicyGetThreadInitializationType @ 0x180004950 (AppPolicyGetThreadInitializationType.c)
 *     AppPolicyGetProcessTerminationMethod @ 0x1800049F0 (AppPolicyGetProcessTerminationMethod.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180004A88 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x180004F60 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 *     AppPolicyGetWindowingModel @ 0x180004FB0 (AppPolicyGetWindowingModel.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180053E54 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x180077FA0 (-TipHookProcessLifecycle@@YAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PackagedComElevationSupport_v2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801564B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PackagedComElevationSupport_v2@@@.c)
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned int v9; // esi
  int v10; // ebx
  _DWORD *v11; // rdx
  bool v12; // zf

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v9 = PackageClaims;
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    v9 = 0;
    a4->Flags = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
      return v9;
  }
  if ( (*a5 & 1) != 0 )
  {
    v10 = 8;
    if ( (*a5 & 8) != 0 )
    {
      v10 = 9;
      v11 = &unk_1802E5E60;
    }
    else if ( (a4->Flags & 0x10000) != 0 )
    {
      v11 = &unk_1802E5E5C;
    }
    else if ( (a4->Flags & 4) != 0 )
    {
      v10 = 2;
      v11 = &unk_1802E5E44;
    }
    else if ( (a4->Flags & 0x400) != 0 )
    {
      v10 = 6;
      v11 = &unk_1802E5E54;
    }
    else if ( (a4->Flags & 0x800) != 0 )
    {
      v10 = 7;
      v11 = &unk_1802E5E58;
    }
    else if ( (a4->Flags & 0x40) != 0 )
    {
      v10 = 5;
      v11 = &unk_1802E5E50;
    }
    else if ( (a4->Flags & 8) != 0 )
    {
      v10 = 4;
      v11 = &unk_1802E5E4C;
    }
    else if ( (a4->Flags & 0x40000) != 0 )
    {
      v10 = 10;
      v11 = &unk_1802E5E64;
    }
    else
    {
      v10 = 1;
      v11 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
    }
  }
  else
  {
    v10 = 3;
    v11 = &unk_1802E5E48;
  }
  v12 = (a4->Flags & 0x100000) == 0;
  *a3 = v11[10 * (a2 - 1)];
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
      case 57:
        *a3 = 3735552;
        break;
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PackagedComElevationSupport_v2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PackagedComElevationSupport_v2>::GetImpl'::`2'::impl)
    && a2 == 15
    && (v10 == 1 || (unsigned int)(v10 - 6) <= 2) )
  {
    *a3 = 983040;
  }
  return v9;
}
