/*
 * XREFs of _lambda_a9dd5264e0189848e9a848b082d8b6a6_::operator()
 * Callers:
 *     _lambda_a9dd5264e0189848e9a848b082d8b6a6_::_lambda_invoker_cdecl_
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall lambda_a9dd5264e0189848e9a848b082d8b6a6_::operator()(__int64 a1, struct NDIS_BIND_FILTER_LINK *a2)
{
  Ndis::BindEngine *p_BindEngine; // rbx
  struct _NDIS_MINIPORT_BLOCK *v4; // rdx
  struct _UNICODE_STRING v5[10]; // [rsp+40h] [rbp-B8h] BYREF

  p_BindEngine = &a2->BindState.Miniport->BindEngine;
  Ndis::BindEngine::BeginPolicyUpdates(p_BindEngine);
  if ( Ndis::BindState::SetBinding(
         &a2->BindState,
         BindingEnabled,
         Reason_DisabledByLegacyIoctl|Reason_DriverRejectedBinding|Reason_LastRestartAttemptFailed|Reason_LastBindAttemptFailed) )
  {
    memset(v5, 0, sizeof(v5));
    if ( (unsigned __int8)byte_140121C1B >= 4u )
    {
      ndisGetBindLinkNameForTracing(a2, v5);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v4,
          0x1Cu,
          0x80u,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          v5[0].Buffer,
          *(_QWORD *)&v5[0].Length);
      }
    }
  }
  Ndis::BindEngine::EndPolicyUpdates(p_BindEngine, v4);
  Ndis::BindEngine::ApplyBindChanges(p_BindEngine, RunAsynchronous, 0);
}
