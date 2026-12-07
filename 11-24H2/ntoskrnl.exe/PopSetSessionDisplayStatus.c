/*
 * XREFs of PopSetSessionDisplayStatus
 * Callers:
 *     PopSessionConnected
 *     PopSessionConnectedV2
 *     PopSessionDisconnected
 *     PopSetDisplayStatus
 * Callees:
 *     PopDiagTraceSessionStates
 *     PopPrintEx
 *     PopSetPowerSettingValue
 */

__int64 __fastcall PopSetSessionDisplayStatus(unsigned int a1, int a2, char a3)
{
  __int64 *v6; // r8
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_DISPLAY_STATE, a1, a2);
  v6 = (__int64 *)">>>>>";
  if ( !a3 )
  {
    v6 = qword_140B0CC20;
  }
  PopPrintEx(3, (int)"PopAdaptive: %sSession %u display state: %u\n", v6, a1, a2);
  PopSetPowerSettingValue(&GUID_SESSION_DISPLAY_STATUS, a1, 0, 4u, &v8);
  return PopSetPowerSettingValue(&GUID_SESSION_DISPLAY_STATUS, a1, 1, 4u, &v8);
}
