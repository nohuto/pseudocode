/*
 * XREFs of ExpressDisableSvm @ 0x14002C850
 * Callers:
 *     PciPowerDownDevice @ 0x14000948C (PciPowerDownDevice.c)
 *     PciIommuBusInterface_DisableSvmCapabilities @ 0x1400613A0 (PciIommuBusInterface_DisableSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressDisablePasid @ 0x14002C710 (ExpressDisablePasid.c)
 *     ExpressDisablePri @ 0x14002C754 (ExpressDisablePri.c)
 *     ExpressSetAtsControl @ 0x14002CE7C (ExpressSetAtsControl.c)
 */

void __fastcall ExpressDisableSvm(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3, char a4)
{
  char v5; // r14
  KSPIN_LOCK *v7; // rdi
  KIRQL v8; // bl
  __int16 v9; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v9 = 0;
  if ( *(_WORD *)(BugCheckParameter1 + 274) && (_BYTE)a2 )
  {
    v7 = (KSPIN_LOCK *)(BugCheckParameter1 + 280);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter1 + 280));
    PciReadDeviceConfig(
      *(_QWORD *)(BugCheckParameter1 + 8),
      (unsigned __int8 *)&v9,
      *(unsigned __int16 *)(BugCheckParameter1 + 274) + 6,
      2u);
    ExpressSetAtsControl(BugCheckParameter1, &v9, 0LL);
    KeReleaseSpinLock(v7, v8);
  }
  if ( v5 )
    ExpressDisablePasid(BugCheckParameter1, a2, a3);
  if ( a4 )
    ExpressDisablePri(BugCheckParameter1, a2, a3);
}
