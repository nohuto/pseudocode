/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memcpy_s
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::heap_buffer::push_back(
        wil::details_abi::heap_buffer *this,
        const void *a2,
        size_t a3)
{
  size_t v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  DWORD LastError; // r12d
  unsigned __int64 v10; // rbp
  char *v11; // rax
  char *v12; // r15
  rsize_t v13; // rbx
  void *v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rbx
  char v18; // [rsp+50h] [rbp+8h] BYREF
  DWORD v19; // [rsp+54h] [rbp+Ch]

  v6 = *((_QWORD *)this + 1) + a3 - *(_QWORD *)this;
  v7 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( v6 < v7 )
  {
    goto LABEL_7;
  }
  v8 = a3;
  if ( a3 < 2 * v7 )
  {
    v8 = 2 * v7;
  }
  if ( v7 >= v8 )
  {
LABEL_7:
    v14 = (void *)*((_QWORD *)this + 1);
    v15 = *((_QWORD *)this + 2) - (_QWORD)v14;
    v16 = v15 & -(__int64)((unsigned __int64)v14 < *((_QWORD *)this + 2));
    if ( a3 )
    {
      if ( !v14 )
      {
        goto LABEL_9;
      }
      if ( a2 && v16 >= a3 )
      {
        memcpy_0(v14, a2, a3);
        goto LABEL_11;
      }
      memset_0(v14, 0, v15 & -(__int64)((unsigned __int64)v14 < *((_QWORD *)this + 2)));
      if ( a2 )
      {
        if ( v16 >= a3 )
        {
          goto LABEL_11;
        }
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
LABEL_9:
        *(_DWORD *)_o__errno() = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_11:
    *((_QWORD *)this + 1) += a3;
    return 1;
  }
  LastError = GetLastError();
  v18 = 0;
  v19 = LastError;
  v10 = (v8 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v11 = (char *)wil::details::ProcessHeapAlloc(0, v10);
  v12 = v11;
  if ( v11 )
  {
    v13 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v11, v10, *(const void *const *)this, v13);
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)this + 3, v12);
    *(_QWORD *)this = v12;
    *((_QWORD *)this + 1) = &v12[v13];
    *((_QWORD *)this + 2) = &v12[v10];
    SetLastError(LastError);
    goto LABEL_7;
  }
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
  return 0;
}
