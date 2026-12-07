/*
 * XREFs of ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnDismiss(CPenWorkspaceExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  HWND ForegroundWindow; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int started; // ebx
  __int64 v8; // rdx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_180467CC6,
      0LL);
  }
  if ( !*((_DWORD *)this + 143) )
  {
    ForegroundWindow = GetForegroundWindow();
    v12 = 0;
    if ( !(unsigned int)GetWindowBand((__int64)ForegroundWindow, (__int64)&v12) )
    {
      started = -2147418113;
      v8 = 799LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
    if ( v12 == 13 || v12 == 6 )
    {
      started = CPenWorkspaceExperienceManager::StartDismiss(
                  (CPenWorkspaceExperienceManager *)((char *)this - 16),
                  v4,
                  v5,
                  v6);
      if ( started < 0 )
      {
        v8 = 802LL;
        goto LABEL_6;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      1u,
      v5,
      v6);
    PWSExperienceManagerTelemetry::InkWorkspace_LightDismissEvent(v10);
  }
  return 0LL;
}
