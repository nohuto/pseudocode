/*
 * XREFs of PnpInitializePnpWatchdogs
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     PnpGetRegistryDword
 *     PnpOpenCCSPnpRegKey
 *     ZwClose
 */

NTSTATUS PnpInitializePnpWatchdogs()
{
  NTSTATUS result; // eax
  int v1; // eax
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  result = PnpOpenCCSPnpRegKey(&Handle);
  if ( result >= 0 )
  {
    v2 = 0;
    if ( (int)PnpGetRegistryDword(Handle, L"WatchdogBugcheckEnabled", &v2) < 0 )
    {
      v1 = 2;
    }
    else
    {
      v1 = v2 != 0;
    }
    v2 = 0;
    PnpWatchdogBugcheckConfig = v1;
    if ( (int)PnpGetRegistryDword(Handle, L"WatchdogFirstChanceInMs", &v2) < 0
      || (PnpWatchdogTimeoutFirstChance = v2, v2 - 1 > 0xFFFFFFFD) )
    {
      PnpWatchdogTimeoutFirstChance = 3000;
    }
    if ( (int)PnpGetRegistryDword(Handle, L"WatchdogSecondChanceInMs", &v2) < 0
      || (PnpWatchdogTimeoutSecondChance = v2, PnpWatchdogTimeoutFirstChance >= v2) )
    {
      PnpWatchdogTimeoutSecondChance = 360000;
    }
    return ZwClose(Handle);
  }
  return result;
}
