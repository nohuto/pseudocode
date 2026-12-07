/*
 * XREFs of _lambda_582b8f6c2adcb4f93748b9238ad10f12_::operator()
 * Callers:
 *     _lambda_582b8f6c2adcb4f93748b9238ad10f12_::_lambda_invoker_cdecl_
 * Callees:
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RIMUnRegisterForInputDeviceTypeClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall lambda_582b8f6c2adcb4f93748b9238ad10f12_::operator()(__int64 a1, __int64 a2)
{
  unsigned int i; // edi
  __int64 v4; // rdx
  char v5; // si
  char v6; // r14
  __int64 UserSessionState; // rax

  if ( !*(_DWORD *)(a2 + 1056) )
  {
    RIMLockExclusive((PULONG_PTR)(a2 + 104));
    if ( !*(_BYTE *)(a2 + 81) && !*(_BYTE *)(a2 + 80) )
    {
      for ( i = 0; i <= 2; ++i )
      {
        if ( (int)RIMUnRegisterForInputDeviceTypeClassNotifications(a2, i) < 0 )
        {
          v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
          v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v5,
              v6,
              *(void **)(UserSessionState + 20520),
              4u,
              1u,
              0x74u,
              (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
              a2);
          }
        }
      }
    }
    RIMUnlockExclusive((unsigned __int64 *)(a2 + 104));
  }
}
