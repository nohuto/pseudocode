/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18002E148
 * Callers:
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18002DDE0 (-PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ?SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A7280 (-SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z @ 0x180102698 (-InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersi.c)
 *     ?InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18030EB50 (-InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002DCDC (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@w.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18002E310 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18002E330 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@.c)
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18002E3F0 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800A5C90 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_GetVariant(
        wil::details *a1,
        __int64 a2,
        char a3)
{
  wil::details *v3; // r15
  signed __int64 v4; // rbx
  unsigned int v5; // edi
  unsigned int v6; // r14d
  __int64 v7; // rcx
  unsigned __int8 v8; // di
  unsigned int v9; // r8d
  signed __int64 v11; // rax
  signed __int64 v12; // [rsp+50h] [rbp-10h]
  _DWORD v13[2]; // [rsp+58h] [rbp-8h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+40h] BYREF
  int v15; // [rsp+B0h] [rbp+50h] BYREF
  int v16; // [rsp+B8h] [rbp+58h] BYREF
  __int16 v17; // [rsp+BCh] [rbp+5Ch]

  LOBYTE(v15) = a3;
  v3 = a1;
  v4 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  v5 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_BYTE *)Feature_HSHELL_IAM_Delivery__descriptor & 0xC) != 0xC )
  {
    v15 = 0;
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCurrentVariantState(v7, v13, &v15);
    while ( 1 )
    {
      v12 = v4;
      if ( (v4 & 8) != 0 )
      {
        v5 = v4;
      }
      else
      {
        v5 = (v15 != 0 ? 8 : 0) | v13[0] & 0x800 | v13[0] & 0x3F000 | v4 & 0xFFFC07F7;
        v12 = __PAIR64__(v13[1], v5);
      }
      if ( (v4 & 4) == 0 )
      {
        v5 = v5 & 0xFFFFFBFF | v13[0] & 0x400 | 4;
        LODWORD(v12) = v5;
      }
      a1 = (wil::details *)v12;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)Feature_HSHELL_IAM_Delivery__descriptor, v12, v4);
      if ( v4 == v11 )
        break;
      v4 = v11;
    }
    if ( (v4 & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(Feature_HSHELL_IAM_Delivery__descriptor, 3LL, v6);
  }
  v8 = (v5 >> 12) & 0x3F;
  v9 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
  {
    v14 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedVariantState(
                       a1,
                       (__int64)&v14);
    v9 = v14;
  }
  v16 = 0;
  v17 = 3;
  LODWORD(v14) = 2;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (char *)v3 + 8,
                       39786106LL,
                       (v9 >> 10) & 1,
                       (v9 >> 11) & 1,
                       (unsigned int)v8 + 320)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    g_wil_details_pfnFeatureLoggingHook(39786106LL, &v16, 0LL, 1LL, 0LL, &v14, v8, 1LL);
  }
  return v8;
}
