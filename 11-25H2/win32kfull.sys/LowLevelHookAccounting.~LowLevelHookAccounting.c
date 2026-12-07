/*
 * XREFs of ??1LowLevelHookAccounting@@QEAA@XZ
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ?_Pause@LowLevelHookAccounting@@AEAAXXZ
 *     ?_UpdateMitigationState@LowLevelHookAccounting@@AEAAX_K@Z
 *     ?TraceLoggingSlowLowLevelHook@@YAXI_K0@Z
 *     Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_dPI
 */

void __fastcall LowLevelHookAccounting::~LowLevelHookAccounting(LowLevelHookAccounting *this)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdx
  char v4; // bp
  char v5; // r14
  __int64 UserSessionState; // rax
  __int64 v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+28h] [rbp-40h]
  __int64 v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-30h]

  LowLevelHookAccounting::_Pause(this);
  v2 = (unsigned __int64)(1000LL * (*((_QWORD *)this + 5) % *((_QWORD *)this + 3))) / *((_QWORD *)this + 3)
     + 1000LL * (*((_QWORD *)this + 5) / *((_QWORD *)this + 3));
  if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline() )
  {
    LowLevelHookAccounting::_UpdateMitigationState(this, v2);
  }
  if ( v2 > 0x14 )
  {
    TraceLoggingSlowLowLevelHook();
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
      WPP_RECORDER_AND_TRACE_SF_dPI(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 56744),
        v7,
        v8,
        v9,
        v10);
    }
  }
}
