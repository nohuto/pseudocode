/*
 * XREFs of Command_D0Entry
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Command_Initialize
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall Command_D0Entry(__int64 a1, int a2)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qd(
      *(PVOID *)(a1 + 16),
      4u,
      7u,
      0x10u,
      (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
      a1,
      a2);
  }
  Command_Initialize(a1);
  return 0LL;
}
