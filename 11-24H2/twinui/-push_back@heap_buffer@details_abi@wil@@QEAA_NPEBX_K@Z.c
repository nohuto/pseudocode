/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001E254
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18000FF60 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800107B0 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@det.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017930 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18002CD60 (-PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002D61C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueu.c)
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18002DDD0 (-PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18002E3E0 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18005BC2C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QE.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006F5BC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180070030 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800A5C80 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x180104914 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3D0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E3F4 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E428 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x1800794F0 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     memcpy_s @ 0x1800FF5BC (memcpy_s.c)
 *     _invalid_parameter_noinfo @ 0x180111E56 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     memcpy_0 @ 0x1803B62D8 (memcpy_0.c)
 */

char __fastcall wil::details_abi::heap_buffer::push_back(
        wil::details_abi::heap_buffer *this,
        const void *a2,
        size_t a3,
        __int64 a4)
{
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  void *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  rsize_t v12; // r15
  void *v13; // rdx
  DirectUI *v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r8
  char *v17; // rax
  char *v18; // r14
  char v20; // [rsp+40h] [rbp+8h] BYREF

  v7 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a3 + *((_QWORD *)this + 1) - *(_QWORD *)this >= v7 )
  {
    v8 = a3;
    if ( a3 < 2 * v7 )
      v8 = 2 * v7;
    if ( v7 < v8 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v20);
      v15 = (v8 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
      v17 = (char *)wil::details::ProcessHeapAlloc(0, v15, v16);
      v18 = v17;
      if ( !v17 )
      {
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v20);
        return 0;
      }
      v12 = *((_QWORD *)this + 1) - *(_QWORD *)this;
      memcpy_s(v17, v15, *(const void *const *)this, v12);
      v14 = (DirectUI *)*((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v18;
      if ( v14 )
        DirectUI::HFree(v14, v13);
      *(_QWORD *)this = v18;
      *((_QWORD *)this + 1) = &v18[v12];
      *((_QWORD *)this + 2) = &v18[v15];
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v20);
    }
  }
  v9 = (void *)*((_QWORD *)this + 1);
  v10 = *((_QWORD *)this + 2) - (_QWORD)v9;
  v11 = v10 & -(__int64)((unsigned __int64)v9 < *((_QWORD *)this + 2));
  if ( a3 )
  {
    if ( !v9 )
      goto LABEL_15;
    if ( a2 && v11 >= a3 )
    {
      memcpy_0(v9, a2, a3);
      goto LABEL_20;
    }
    memset_0(v9, 0, v10 & -(__int64)((unsigned __int64)v9 < *((_QWORD *)this + 2)));
    if ( a2 )
    {
      if ( v11 >= a3 )
        goto LABEL_20;
      *(_DWORD *)_o__errno(v9, a2, a3, a4) = 34;
    }
    else
    {
LABEL_15:
      *(_DWORD *)_o__errno(v9, a2, a3, a4) = 22;
    }
    invalid_parameter_noinfo();
  }
LABEL_20:
  *((_QWORD *)this + 1) += a3;
  return 1;
}
