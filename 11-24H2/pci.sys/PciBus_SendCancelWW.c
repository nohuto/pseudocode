/*
 * XREFs of PciBus_SendCancelWW
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledDeviceUsageNoInline
 *     PciBus_CancelWWPassive
 *     PciBus_SendWWPassive
 */

void __fastcall PciBus_SendCancelWW(__int64 a1)
{
  __int64 i; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  char v5; // si
  char v6; // di
  KIRQL v7; // al
  __int64 v8; // rdx
  __int64 v9; // r8

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 120); i; i = *(_QWORD *)(i + 112) )
  {
    if ( (unsigned int)Feature_Servicing_PciWaitWakePowerReference__private_IsEnabledDeviceUsageNoInline() )
    {
      v5 = 0;
      v6 = 0;
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 568));
      if ( (*(_DWORD *)(i + 736) & 0x4000000) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFFBFFFFFFuLL);
        v5 = 1;
      }
      if ( (*(_DWORD *)(i + 736) & 0x8000000) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFF7FFFFFFuLL);
        v6 = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(i + 568), v7);
      if ( v5 )
      {
        PciBus_CancelWWPassive(i, v8, v9);
      }
      if ( v6 )
      {
        goto LABEL_14;
      }
    }
    else
    {
      if ( (*(_DWORD *)(i + 736) & 0x4000000) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFFBFFFFFFuLL);
        PciBus_CancelWWPassive(i, v3, v4);
      }
      if ( (*(_DWORD *)(i + 736) & 0x8000000) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFF7FFFFFFuLL);
LABEL_14:
        PciBus_SendWWPassive(i);
        continue;
      }
    }
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}
