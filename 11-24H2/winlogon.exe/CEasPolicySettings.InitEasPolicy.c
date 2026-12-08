/*
 * XREFs of ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts
 * Callees:
 *     EasEngineInitialize
 *     WPP_SF_d
 */

void __fastcall CEasPolicySettings::InitEasPolicy(CEasPolicySettings *this)
{
  int v1; // eax

  if ( !CEasPolicySettings::EasPolicySettings && !dword_1400E54FC )
  {
    EnterCriticalSection(&CriticalSection);
    if ( !CEasPolicySettings::EasPolicySettings && !dword_1400E54FC )
    {
      v1 = EasEngineInitialize();
      if ( v1 < 0 )
      {
        dword_1400E54FC = 1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v1);
        }
      }
      else
      {
        CEasPolicySettings::EasPolicySettings = 1;
      }
    }
    LeaveCriticalSection(&CriticalSection);
  }
}
