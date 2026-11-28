/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801B7A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x1801B2C58 (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801B8F94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@QEAA_NXZ @ 0x1801B8FF4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  char *v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ebx
  __int64 v21; // rax
  __int64 v23; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v6 && (*((_BYTE *)this + 104) & 1) != 0 )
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
    goto LABEL_37;
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4;
  if ( !v11 )
    goto LABEL_37;
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4;
  if ( !v12 )
    goto LABEL_37;
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExecuteCommandHost.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandHost.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExecuteCommandHost.Data4;
  if ( !v13 && *((_DWORD *)this + 27) != -1 )
    goto LABEL_37;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data4;
  if ( !v14 )
    goto LABEL_37;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4;
  if ( !v15 )
    goto LABEL_37;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data4;
  if ( !v16 && (*((_BYTE *)this + 104) & 0x20) != 0 )
    goto LABEL_37;
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ExecuteLogUsage.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ExecuteLogUsage.Revision )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ExecuteLogUsage.SubAuthority;
  if ( !v17 && *((char *)this + 104) < 0 )
  {
LABEL_37:
    v18 = (char *)this - 40;
    return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v18)(v18, a3, a4);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::GetImpl'::`2'::impl) )
  {
    v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_RegenerateEnvironment.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_RegenerateEnvironment.Revision )
      v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_RegenerateEnvironment.SubAuthority;
    if ( !v19 && (*((_DWORD *)this + 26) & 0x100) != 0 )
    {
LABEL_43:
      v18 = (char *)this - 40;
      return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v18)(v18, a3, a4);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LLPForFileLaunch>::GetImpl'::`2'::impl) )
  {
    v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ShouldTriggerLLP.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ShouldTriggerLLP.Revision )
      v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ShouldTriggerLLP.SubAuthority;
    if ( !v21 )
    {
      if ( (*((_DWORD *)this + 26) & 0x200) != 0 )
        goto LABEL_43;
      return (unsigned int)-2147467263;
    }
  }
  CWRLObjectWithGITSite::Site<IServiceProvider>((__int64)this - 40, &v23);
  if ( v23 )
    v20 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v23 + 24LL))(
            v23,
            a2,
            a3,
            a4);
  else
    v20 = -2147467263;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v20;
}
