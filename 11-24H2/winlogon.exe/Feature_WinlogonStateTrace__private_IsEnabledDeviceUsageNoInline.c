/*
 * XREFs of Feature_WinlogonStateTrace__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     StateMachineRun
 * Callees:
 *     Feature_WinlogonStateTrace__private_IsEnabledFallback
 */

__int64 __fastcall Feature_WinlogonStateTrace__private_IsEnabledDeviceUsageNoInline(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  if ( (Feature_WinlogonStateTrace__private_featureState & 0x10) != 0 )
  {
    return Feature_WinlogonStateTrace__private_featureState & 1;
  }
  else
  {
    return Feature_WinlogonStateTrace__private_IsEnabledFallback(
             (unsigned int)Feature_WinlogonStateTrace__private_featureState,
             3,
             a3,
             a4);
  }
}
