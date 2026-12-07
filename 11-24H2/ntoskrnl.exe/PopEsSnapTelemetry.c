/*
 * XREFs of PopEsSnapTelemetry
 * Callers:
 *     PopEsEnterSleepShutdown
 *     PopEsUpdateState
 * Callees:
 *     Feature_SustainabilityFixes_FY26Q2__private_IsEnabledDeviceUsageNoInline
 *     PopTraceEsState
 */

char __fastcall PopEsSnapTelemetry(__int64 a1)
{
  int v1; // ebx
  int v3; // r15d
  __int64 v4; // rsi
  unsigned int v5; // ebp
  __int64 v6; // r9
  __int64 v7; // rcx
  char result; // al
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+30h] [rbp-28h]

  v1 = 0;
  if ( *(_BYTE *)(a1 + 1) )
  {
    v1 = *(_DWORD *)(a1 + 12);
  }
  if ( PopEsLastStateChangeTimeStamp )
  {
    v3 = dword_140E67AE4;
    v4 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
       - PopEsLastStateChangeTimeStamp;
    v5 = v1 - PopEsLastBatteryCharge;
    if ( (unsigned int)Feature_SustainabilityFixes_FY26Q2__private_IsEnabledDeviceUsageNoInline() && !dword_140F0D06C )
    {
      PopEsLastBatteryThreshold = dword_140F0D0B0;
    }
    v7 = (unsigned int)PopEsModeGp;
    if ( PopEsReason != 32 )
    {
      v7 = (unsigned int)PopEsMode;
    }
    PopTraceEsState(v7, v4, v5, v6, v7, v9, v10, v3);
  }
  PopEsAcOnline = *(_BYTE *)a1;
  PopEsLastBatteryThreshold = dword_140F0D0B0;
  result = byte_140F0D0B5;
  PopEsLastBatteryCharge = v1;
  PopEsLastUserAwaySetting = byte_140F0D0B5;
  PopEsLastStateChangeTimeStamp = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  return result;
}
