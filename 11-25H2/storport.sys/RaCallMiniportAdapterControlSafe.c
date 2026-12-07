/*
 * XREFs of RaCallMiniportAdapterControlSafe
 * Callers:
 *     RaidAdapterStartDevice
 *     RaidAdapterStartMiniport
 *     StorInitializeMFND
 *     StorReset
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaCallMiniportAdapterControlSafe(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( RaidIsAdapterControlSupported(a1, a2) )
  {
    return RaCallMiniportAdapterControl(a1, a2, a3);
  }
  else
  {
    return 3221225659LL;
  }
}
