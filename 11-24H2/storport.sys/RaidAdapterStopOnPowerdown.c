/*
 * XREFs of RaidAdapterStopOnPowerdown
 * Callers:
 *     <none>
 * Callees:
 *     GetRaidAdapter
 *     RaidAdapterDevicePowerstopAdapter
 *     RaidAdapterSendPowerToMiniport
 *     RaidIsAdapterControlSupported
 *     RaidPowerPassToMiniPort
 */

NTSTATUS __fastcall RaidAdapterStopOnPowerdown(__int64 a1, _IRP *a2)
{
  _DWORD *RaidAdapter; // rbx
  NTSTATUS result; // eax

  RaidAdapter = GetRaidAdapter(a1);
  if ( RaidIsAdapterControlSupported((__int64)(RaidAdapter + 94), 6) )
  {
    RaidAdapterSendPowerToMiniport((__int64)RaidAdapter, (__int64)a2);
  }
  else
  {
    *((_BYTE *)RaidAdapter + 4561) = 1;
    result = RaidPowerPassToMiniPort(a1, (__int64)a2, (__int64)RaidAdapterDevicePowerDownSrbComplete);
    if ( result >= 0 )
    {
      return result;
    }
  }
  return RaidAdapterDevicePowerstopAdapter(a2, (__int64)RaidAdapter);
}
