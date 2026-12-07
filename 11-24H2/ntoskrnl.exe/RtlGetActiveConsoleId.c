/*
 * XREFs of RtlGetActiveConsoleId
 * Callers:
 *     IopParseDevice
 *     PfpProcessScenarioPhase
 *     PiCMQueryRemove
 *     PoBlockConsoleSwitchEx
 *     PopNotifyConsoleUserPresent
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

ULONG RtlGetActiveConsoleId(void)
{
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return *(_DWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 4LL);
  }
  else
  {
    return SharedUserData.ActiveConsoleId;
  }
}
