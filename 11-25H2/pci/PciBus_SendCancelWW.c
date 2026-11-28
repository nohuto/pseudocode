/*
 * XREFs of PciBus_SendCancelWW @ 0x140025840
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendWWPassive @ 0x140003AD0 (PciBus_SendWWPassive.c)
 *     PciBus_CancelWWPassive @ 0x140004CA0 (PciBus_CancelWWPassive.c)
 *     Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledDeviceUsageNoInline @ 0x140024E1C (Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall PciBus_SendCancelWW(__int64 a1)
{
  __int64 i; // rbx
  char v3; // si
  char v4; // di
  KIRQL v5; // al

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 120); i; i = *(_QWORD *)(i + 112) )
  {
    if ( (unsigned int)Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledDeviceUsageNoInline() )
    {
      v3 = 0;
      v4 = 0;
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 568));
      if ( (*(_DWORD *)(i + 736) & 0x4000000) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFFBFFFFFFuLL);
        v3 = 1;
      }
      if ( (*(_DWORD *)(i + 736) & 0x8000000) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFF7FFFFFFuLL);
        v4 = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(i + 568), v5);
      if ( v3 )
        PciBus_CancelWWPassive(i);
      if ( v4 )
        goto LABEL_14;
    }
    else
    {
      if ( (*(_DWORD *)(i + 736) & 0x4000000) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFFBFFFFFFuLL);
        PciBus_CancelWWPassive(i);
      }
      if ( (*(_DWORD *)(i + 736) & 0x8000000) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFF7FFFFFFuLL);
LABEL_14:
        PciBus_SendWWPassive((char *)i);
        continue;
      }
    }
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}
