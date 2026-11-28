/*
 * XREFs of HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1800153BC
 * Callers:
 *     HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove @ 0x1800153A0 (HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     DequeuePowerDelayedIrp @ 0x18001552C (DequeuePowerDelayedIrp.c)
 */

__int64 __fastcall HidpFdoSetIoStateToFailAndFlushSentIo(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  unsigned int v4; // edi
  _IRP *v5; // rax

  v1 = (KSPIN_LOCK *)(a1 + 384);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  *(_DWORD *)(a1 + 1720) = 0;
  if ( *(_DWORD *)(a1 + 1860) )
  {
    v4 = 2009;
    *(_BYTE *)(a1 + 1724) = 1;
  }
  else
  {
    v4 = 2013;
  }
  KeReleaseSpinLock(v1, v3);
  while ( 1 )
  {
    v5 = (_IRP *)DequeuePowerDelayedIrp(a1);
    if ( !v5 )
      break;
    v5->IoStatus.Status = -1073741810;
    IofCompleteRequest(v5, 0);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8);
  }
  return v4;
}
