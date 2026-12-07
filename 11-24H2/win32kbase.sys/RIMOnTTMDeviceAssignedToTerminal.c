/*
 * XREFs of ?RIMOnTTMDeviceAssignedToTerminal@@YAJ_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDeviceTerminalId@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

__int64 __fastcall RIMOnTTMDeviceAssignedToTerminal(__int64 a1, int a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 320);
  InputTraceLogging::RIM::SetDeviceTerminalId((const struct RIMDEV *)a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 104));
  if ( *(_DWORD *)(a1 + 1324) != a2 )
  {
    *(_DWORD *)(a1 + 1324) = a2;
  }
  RIMUnlockExclusive((unsigned __int64 *)(v2 + 104));
  return 0LL;
}
