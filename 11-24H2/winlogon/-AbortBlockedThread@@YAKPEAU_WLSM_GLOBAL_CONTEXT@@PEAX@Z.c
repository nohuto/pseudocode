/*
 * XREFs of ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140037B54
 * Callers:
 *     ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140037990 (-WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140037A40 (-WLGeneric_Unlock_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140037AB0 (-WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x14003C4A4 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140043340 (-WLGeneric_Logon_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400436C0 (-WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Web_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007A020 (-WLGeneric_Request_Web_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007AA60 (-WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140084F90 (-WLGeneric_Logon_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085050 (-WLGeneric_Logon_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085110 (-WLGeneric_Logon_ReportLastLogon_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400851D0 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008DF30 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiAbort @ 0x14001AC88 (WluiAbort.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140036FE0 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     WPP_SF_q @ 0x14007633C (WPP_SF_q.c)
 */

DWORD __fastcall AbortBlockedThread(struct _WLSM_GLOBAL_CONTEXT *a1, HANDLE hHandle)
{
  DWORD result; // eax
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  result = WaitForSingleObject(hHandle, 0);
  if ( result == 258 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids, hHandle);
    }
    do
    {
      if ( !a1 || !IsNoLogonUIMode(a1) )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v5, 0LL);
          WluiAbort();
          CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v5);
        }
        else
        {
          WluiAbort();
        }
      }
      result = WaitForSingleObject(hHandle, 0x1F4u);
    }
    while ( result == 258 );
  }
  return result;
}
