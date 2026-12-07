/*
 * XREFs of EQoSProcessGlobalSettings
 * Callers:
 *     EQoSpProcessPolicyChange
 * Callees:
 *     EQoSpProcessAppMarkingSettings
 *     EQoSpProcessTcpAutoTuningSettings
 */

__int64 __fastcall EQoSProcessGlobalSettings(char a1)
{
  int v1; // edi
  int v2; // ebx
  __int64 result; // rax

  v1 = a1 & 1;
  if ( (a1 & 1) == 0 || EQoSpPolicyTcpAutoTuningSetting == -1 )
  {
    v2 = EQoSpProcessTcpAutoTuningSettings();
  }
  else
  {
    v2 = 0;
  }
  if ( v2 >= 0 )
  {
    v2 = 0;
  }
  if ( !v1 || EQoSpPolicyAppMarkingSetting == -2 )
  {
    result = EQoSpProcessAppMarkingSettings();
  }
  else
  {
    result = 0LL;
  }
  if ( (int)result >= 0 )
  {
    return (unsigned int)v2;
  }
  return result;
}
