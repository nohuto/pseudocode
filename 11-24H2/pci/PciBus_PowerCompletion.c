/*
 * XREFs of PciBus_PowerCompletion @ 0x140002EA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x140002FC4 (WPP_RECORDER_SF_Dd.c)
 *     PciBus_PowerStateM @ 0x1400031E4 (PciBus_PowerStateM.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 */

void __fastcall PciBus_PowerCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  __int64 v6; // rax
  char v7; // si
  KIRQL v8; // al

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 111), 4, 5, 16);
  v6 = *((_QWORD *)Context + 18);
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
    PciBus_PowerStateM(Context, 4LL);
  v7 = 1;
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    if ( (*((_DWORD *)Context + 184) & 0x40000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)Context + 92, 0xFFFFFFFFFFFBFFFFuLL);
      PciBus_PowerDereference(Context, 3LL);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 70);
    if ( (*((_DWORD *)Context + 184) & 0x20000) != 0 )
      _InterlockedAnd64((volatile signed __int64 *)Context + 92, 0xFFFFFFFFFFFDFFFFuLL);
    else
      v7 = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 70, v8);
    if ( v7 )
      PciBus_PowerDereference(Context, 6LL);
  }
}
