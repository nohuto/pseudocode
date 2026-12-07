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
  unsigned int v1; // ebx
  _QWORD *v2; // rsi
  __int64 v3; // rdi

  v1 = *(_DWORD *)(a1 + 116);
  if ( v1 )
  {
    v2 = (_QWORD *)(a1 + 152);
    if ( v1 > 1 )
    {
      v2 = (_QWORD *)*v2;
    }
    v3 = 0LL;
    do
    {
      ACPIDisconnectWakeInterrupt(&v2[5 * v3]);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < v1 );
  }
}
