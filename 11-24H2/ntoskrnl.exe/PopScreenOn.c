/*
 * XREFs of PopScreenOn
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopBlockSessionSwitch
 *     PopControlMonitor
 */

__int64 PopScreenOn()
{
  ULONG v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+3Ch] [rbp+14h]

  v1 = -1;
  PopBlockSessionSwitch(1, &v1);
  v2 = 2;
  v3 = 30;
  PopControlMonitor((unsigned __int64)&v2, v1);
  return PopBlockSessionSwitch(0, &v1);
}
