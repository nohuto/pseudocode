/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EE5F4
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18002CE10 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180139840 (-QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CShellFileDefExt_CreateInstance @ 0x1801482D0 (CShellFileDefExt_CreateInstance.c)
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x180156674 (CRegistryVerbsContextMenu_CreateInstance.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801671F0 (-QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x1801EA968 (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x1801EB004 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 *     ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z @ 0x1801EE3F8 (-SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z.c)
 *     ?SetShellItemArray@CRegistryVerbArray@@QEAAXPEAUIShellItemArray@@@Z @ 0x1801EE588 (-SetShellItemArray@CRegistryVerbArray@@QEAAXPEAUIShellItemArray@@@Z.c)
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1802E5EB8 (-PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATIO.c)
 *     ?SetInvokeVerbs@CRegistryVerbsContextMenu@@UEAAJQEBQEBGI@Z @ 0x1803AE9E0 (-SetInvokeVerbs@CRegistryVerbsContextMenu@@UEAAJQEBQEBGI@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1805C3600 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcom.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EAD0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801EE6E8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvoke.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(
        __int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // di
  unsigned int v4; // r8d
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  bool v7; // zf
  signed __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-48h]
  _BYTE v11[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  _BYTE v13[8]; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-20h] BYREF
  __int16 v15; // [rsp+5Ch] [rbp-1Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetCachedFeatureEnabledState(
    a1,
    v11);
  v3 = v11[0] & 1;
  v4 = *(_DWORD *)Feature_ContextMenu_FilterInvokeVerbs__descriptor;
  if ( (*(_DWORD *)Feature_ContextMenu_FilterInvokeVerbs__descriptor & 4) == 0 )
  {
    v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetCachedFeatureEnabledState(
                       v2,
                       v13);
    v4 = v12;
  }
  v5 = 0LL;
  LODWORD(v10) = 0;
  v14 = 0;
  v15 = 1;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x38FEE31u,
    (v4 >> 10) & 1,
    (v4 >> 11) & 1,
    (__int64)&v14,
    v3,
    v10,
    1LL);
  v6 = __rdtsc();
  do
  {
    if ( v6 <= v5 )
      break;
    v8 = _InterlockedCompareExchange64(&Feature_ContextMenu_FilterInvokeVerbs__private_lastUsedTickCount, v6, v5);
    v7 = v5 == v8;
    v5 = v8;
  }
  while ( !v7 );
  return v3;
}
