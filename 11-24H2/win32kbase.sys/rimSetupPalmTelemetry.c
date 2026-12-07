/*
 * XREFs of rimSetupPalmTelemetry
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     ?_ResetTelemetryData@PalmTelemetry@@AEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimSetupPalmTelemetry(__int64 a1)
{
  PalmTelemetry *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  PalmTelemetry *v5; // rbx
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax

  if ( !*(_QWORD *)(a1 + 1048) )
  {
    v2 = (PalmTelemetry *)Win32AllocPoolZInitImpl(256LL, 0x3010uLL, 1986358098LL);
    v5 = v2;
    if ( v2 )
    {
      PalmTelemetry::_ResetTelemetryData(v2);
      *((_DWORD *)v5 + 4) = 0;
      *(_DWORD *)v5 = 0;
      *((_DWORD *)v5 + 1) = 0;
      *(_QWORD *)(a1 + 1048) = v5;
    }
    else
    {
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          *(void **)(UserSessionState + 20520),
          3u,
          1u,
          0xBu,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
    }
  }
}
