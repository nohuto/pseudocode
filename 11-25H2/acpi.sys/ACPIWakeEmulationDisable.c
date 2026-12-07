/*
 * XREFs of ACPIWakeEmulationDisable
 * Callers:
 *     ACPIDereferenceWaitWakePowerRequest
 *     ACPIDeviceCancelWaitWakeIrp
 *     OSNotifyDeviceWakeByInterrupt
 * Callees:
 *     ACPIDisconnectWakeInterrupt
 */

void __fastcall ACPIWakeEmulationDisable(__int64 a1)
{
  unsigned int v1; // eax
  __int64 *v2; // rbx
  __int64 v3; // rdi

  v1 = *(_DWORD *)(a1 + 116);
  if ( v1 )
  {
    v2 = (__int64 *)(a1 + 152);
    if ( v1 > 1 )
    {
      v2 = (__int64 *)*v2;
    }
    v3 = *(unsigned int *)(a1 + 116);
    do
    {
      ACPIDisconnectWakeInterrupt(v2);
      v2 += 5;
      --v3;
    }
    while ( v3 );
  }
}
