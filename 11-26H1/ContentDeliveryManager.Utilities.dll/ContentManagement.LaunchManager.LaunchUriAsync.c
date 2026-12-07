/*
 * XREFs of ?LaunchUriAsync@LaunchManager@ContentManagement@@UEAAJPEAUHSTRING__@@0PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??R_lambda_335ae85577de6131fccde93dfeb50d82_@@QEBA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GenericActionAndTrigger@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 ContentManagement::LaunchManager::LaunchUriAsync(__int64 a1, ...)
{
  int v1; // eax
  struct wil::ThreadErrorContext *v2; // r8
  int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+2Ch] [rbp-44h]
  _QWORD v7[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v8[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]
  __int16 v11; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v13; // [rsp+98h] [rbp+28h] BYREF
  va_list va; // [rsp+98h] [rbp+28h]
  __int64 v15; // [rsp+A0h] [rbp+30h] BYREF
  va_list va1; // [rsp+A0h] [rbp+30h]
  _QWORD *v17; // [rsp+A8h] [rbp+38h] BYREF
  va_list va2; // [rsp+A8h] [rbp+38h]
  va_list va3; // [rsp+B0h] [rbp+40h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD *);
  *v17 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GenericActionAndTrigger>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GenericActionAndTrigger>::GetImpl'::`2'::impl,
    1u,
    3u);
  va_copy((va_list)v7, va);
  va_copy((va_list)&v7[1], va1);
  va_copy((va_list)&v7[2], va2);
  *(_QWORD *)v8 = retaddr;
  v9 = "shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp";
  v10 = 0LL;
  v11 = 333;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GenericActionAndTrigger>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GenericActionAndTrigger>::GetImpl'::`2'::impl,
    1u,
    3u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
  v1 = _lambda_335ae85577de6131fccde93dfeb50d82_::operator()((__int64)v7);
  v3 = v1;
  if ( v1 < 0 )
  {
    wil::details::ReportFeatureError((wil::details *)(unsigned int)v1, (__int64)v5, v2, (__int64)v8);
  }
  if ( *(_QWORD *)v5 )
  {
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  }
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    333LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
