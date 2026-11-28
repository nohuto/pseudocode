/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801462F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x18001ED1C (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18001EF80 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@QEAA_NXZ @ 0x1801EF15C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@detai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801FEBBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@Q.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // ebx
  __int64 v19; // rax
  char *v20; // rcx
  TelemetryCorrelationVectorServiceProvider *v22; // rcx
  __int64 (__fastcall *v23)(TelemetryCorrelationVectorServiceProvider *, const struct _GUID *, const struct _GUID *, void **); // rax
  unsigned int Service; // eax
  TelemetryCorrelationVectorServiceProvider *v25; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v8 && (*((_BYTE *)this + 104) & 1) != 0 )
    return (unsigned int)-2147467263;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v9 && (*((_BYTE *)this + 104) & 2) != 0 )
    return (unsigned int)-2147467263;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_4fdd8ae5_be97_43b0_a418_6216a0314385.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4fdd8ae5_be97_43b0_a418_6216a0314385.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_4fdd8ae5_be97_43b0_a418_6216a0314385.Data4;
  if ( !v10 && (*((_BYTE *)this + 104) & 0x10) != 0 )
    goto LABEL_63;
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4;
  if ( !v11 )
    goto LABEL_63;
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4;
  if ( !v12 )
    goto LABEL_63;
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExecuteCommandHost.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandHost.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExecuteCommandHost.Data4;
  if ( !v13 && *((_DWORD *)this + 27) != -1 )
    goto LABEL_63;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data4;
  if ( !v14 )
    goto LABEL_63;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4;
  if ( !v15 )
    goto LABEL_63;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data4;
  if ( !v16 && (*((_BYTE *)this + 104) & 0x20) != 0 )
    goto LABEL_63;
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ExecuteLogUsage.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ExecuteLogUsage.Revision )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ExecuteLogUsage.SubAuthority;
  if ( !v17 && *((char *)this + 104) < 0 )
  {
LABEL_63:
    v20 = (char *)this - 40;
    return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v20)(v20, a3, a4);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::GetImpl'::`2'::impl) )
  {
    v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_RegenerateEnvironment.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_RegenerateEnvironment.Revision )
      v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_RegenerateEnvironment.SubAuthority;
    if ( !v19 && (*((_DWORD *)this + 26) & 0x100) != 0 )
    {
LABEL_44:
      v20 = (char *)this - 40;
      return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v20)(v20, a3, a4);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LLPForFileLaunch>::GetImpl'::`2'::impl)
    && _(a2, &SID_ShouldTriggerLLP) )
  {
    if ( (*((_DWORD *)this + 26) & 0x200) != 0 )
      goto LABEL_44;
    return (unsigned int)-2147467263;
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>((CLauncherUIMode *)((char *)this - 40), (void **)&v25);
  v22 = v25;
  if ( v25 )
  {
    v23 = *(__int64 (__fastcall **)(TelemetryCorrelationVectorServiceProvider *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v25 + 24LL);
    if ( v23 == TelemetryCorrelationVectorServiceProvider::QueryService )
      Service = TelemetryCorrelationVectorServiceProvider::QueryService(v25, a2, a3, a4);
    else
      Service = v23(v25, a2, a3, a4);
    v18 = Service;
    v22 = v25;
  }
  else
  {
    v18 = -2147467263;
  }
  if ( v22 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(TelemetryCorrelationVectorServiceProvider *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v18;
}
