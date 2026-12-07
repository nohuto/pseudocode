/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z
 *     ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memcpy_s
 *     memset_0
 */

char __fastcall wil::details_abi::heap_buffer::push_back(
        wil::details_abi::heap_buffer *this,
        const void *a2,
        size_t a3)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  void *v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  rsize_t v11; // r15
  void *v12; // rdx
  DirectUI *v13; // rcx
  unsigned __int64 v14; // rsi
  char *v15; // rax
  char *v16; // r14
  char v18; // [rsp+40h] [rbp+8h] BYREF

  v6 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a3 + *((_QWORD *)this + 1) - *(_QWORD *)this >= v6 )
  {
    v7 = a3;
    if ( a3 < 2 * v6 )
    {
      v7 = 2 * v6;
    }
    if ( v6 < v7 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v18);
      v14 = (v7 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
      v15 = (char *)wil::details::ProcessHeapAlloc(0, v14);
      v16 = v15;
      if ( !v15 )
      {
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
        return 0;
      }
      v11 = *((_QWORD *)this + 1) - *(_QWORD *)this;
      memcpy_s(v15, v14, *(const void *const *)this, v11);
      v13 = (DirectUI *)*((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v16;
      if ( v13 )
      {
        DirectUI::HFree(v13, v12);
      }
      *(_QWORD *)this = v16;
      *((_QWORD *)this + 1) = &v16[v11];
      *((_QWORD *)this + 2) = &v16[v14];
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
    }
  }
  v8 = (void *)*((_QWORD *)this + 1);
  v9 = *((_QWORD *)this + 2) - (_QWORD)v8;
  v10 = v9 & -(__int64)((unsigned __int64)v8 < *((_QWORD *)this + 2));
  if ( a3 )
  {
    if ( !v8 )
    {
      goto LABEL_15;
    }
    if ( a2 && v10 >= a3 )
    {
      memcpy_0(v8, a2, a3);
      goto LABEL_20;
    }
    memset_0(v8, 0, v9 & -(__int64)((unsigned __int64)v8 < *((_QWORD *)this + 2)));
    if ( a2 )
    {
      if ( v10 >= a3 )
      {
        goto LABEL_20;
      }
      *(_DWORD *)_o__errno() = 34;
    }
    else
    {
LABEL_15:
      *(_DWORD *)_o__errno() = 22;
    }
    invalid_parameter_noinfo();
  }
LABEL_20:
  *((_QWORD *)this + 1) += a3;
  return 1;
}
