/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z
 * Callers:
 *     ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z
 *     ?InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z
 *     ?SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_GetVariant(
        wil::details *a1,
        __int64 a2,
        char a3)
{
  wil::details *v3; // r15
  signed __int64 v4; // rbx
  unsigned int v5; // edi
  int v6; // r14d
  __int64 v7; // rcx
  unsigned __int8 v8; // di
  unsigned int v9; // r8d
  signed __int64 v11; // rax
  __int64 v12; // [rsp+28h] [rbp-38h]
  __int64 v13; // [rsp+30h] [rbp-30h]
  int v14; // [rsp+30h] [rbp-30h]
  signed __int64 v15; // [rsp+50h] [rbp-10h]
  int v16[2]; // [rsp+58h] [rbp-8h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+40h] BYREF
  int v18; // [rsp+B0h] [rbp+50h] BYREF
  int v19; // [rsp+B8h] [rbp+58h] BYREF
  __int16 v20; // [rsp+BCh] [rbp+5Ch]

  LOBYTE(v18) = a3;
  v3 = a1;
  v4 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  v5 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_BYTE *)Feature_HSHELL_IAM_Delivery__descriptor & 0xC) != 0xC )
  {
    v18 = 0;
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCurrentVariantState(
      v7,
      v16,
      (__int64)&v18);
    while ( 1 )
    {
      v15 = v4;
      if ( (v4 & 8) != 0 )
      {
        v5 = v4;
      }
      else
      {
        v5 = (v18 != 0 ? 8 : 0) | v16[0] & 0x800 | v16[0] & 0x3F000 | v4 & 0xFFFC07F7;
        v15 = __PAIR64__(v16[1], v5);
      }
      if ( (v4 & 4) == 0 )
      {
        v5 = v5 & 0xFFFFFBFF | v16[0] & 0x400 | 4;
        LODWORD(v15) = v5;
      }
      a1 = (wil::details *)v15;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)Feature_HSHELL_IAM_Delivery__descriptor, v15, v4);
      if ( v4 == v11 )
      {
        break;
      }
      v4 = v11;
    }
    if ( (v4 & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_HSHELL_IAM_Delivery__descriptor,
        3,
        v6);
    }
  }
  v8 = (v5 >> 12) & 0x3F;
  v9 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
  {
    v17 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedVariantState(
                       a1,
                       (__int64)&v17);
    v9 = v17;
  }
  v19 = 0;
  v20 = 3;
  LODWORD(v17) = 2;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (__int64)v3 + 8,
                       0x25F167Au,
                       (v9 >> 10) & 1,
                       (v9 >> 11) & 1,
                       (unsigned int)v8 + 320,
                       v12,
                       v13,
                       3u)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(v14) = v8;
    g_wil_details_pfnFeatureLoggingHook(39786106LL, &v19, 0LL, 1LL, 0LL, &v17, v14, 1LL);
  }
  return v8;
}
