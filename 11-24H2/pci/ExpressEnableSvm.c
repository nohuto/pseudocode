/*
 * XREFs of ExpressEnableSvm @ 0x14002CA34
 * Callers:
 *     PciPowerUpDevice @ 0x14000E3E8 (PciPowerUpDevice.c)
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x140061430 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressDisablePasid @ 0x14002C710 (ExpressDisablePasid.c)
 *     ExpressEnablePri @ 0x14002C918 (ExpressEnablePri.c)
 *     ExpressSetAtsControl @ 0x14002CE7C (ExpressSetAtsControl.c)
 *     ExpressSetPasidControl @ 0x14002CED0 (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressEnableSvm(ULONG_PTR BugCheckParameter1, char a2, char a3, char a4, char a5)
{
  KSPIN_LOCK *v5; // rsi
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  KIRQL v14; // r12
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int16 v19; // [rsp+60h] [rbp+18h] BYREF

  v5 = (KSPIN_LOCK *)(BugCheckParameter1 + 280);
  v19 = 0;
  v10 = 0;
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter1 + 280));
  v15 = *(unsigned __int16 *)(BugCheckParameter1 + 274);
  if ( (_WORD)v15 )
  {
    PciReadDeviceConfig(*(_QWORD *)(BugCheckParameter1 + 8), (unsigned __int8 *)&v19, v15 + 6, 2u);
    if ( v19 < 0 )
      ExpressSetAtsControl(BugCheckParameter1, &v19, 0LL);
  }
  if ( !a3
    || (LOBYTE(v13) = a5, LOBYTE(v11) = 1, v10 = ExpressSetPasidControl(BugCheckParameter1, v11, v12, v13), v10 >= 0) )
  {
    if ( a2 )
    {
      LOBYTE(v12) = 1;
      ExpressSetAtsControl(BugCheckParameter1, &v19, v12);
    }
    if ( a4 )
    {
      v10 = ExpressEnablePri(BugCheckParameter1);
      if ( v10 < 0 )
      {
        ExpressSetAtsControl(BugCheckParameter1, &v19, 0LL);
        ExpressDisablePasid(BugCheckParameter1, v16, v17);
      }
    }
  }
  KeReleaseSpinLock(v5, v14);
  return (unsigned int)v10;
}
