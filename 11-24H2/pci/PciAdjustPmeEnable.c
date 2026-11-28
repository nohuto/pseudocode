/*
 * XREFs of PciAdjustPmeEnable @ 0x14000412C
 * Callers:
 *     PciDisablePme @ 0x140005E20 (PciDisablePme.c)
 *     PciPmeInterface_ClearPmeStatus @ 0x140027820 (PciPmeInterface_ClearPmeStatus.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140009F40 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

void __fastcall PciAdjustPmeEnable(__int64 a1, char a2, char a3)
{
  __int64 v6; // rcx
  KSPIN_LOCK *v7; // rbp
  KIRQL v8; // r14
  __int16 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0;
  if ( (*(_DWORD *)(a1 + 1712) & 0x20000000) == 0 )
  {
    if ( !a3 )
    {
      if ( a2 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x1000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1688), 0xFFFFFFFFFFFFEFFFuLL);
    }
    if ( !(unsigned __int8)PciIsDeviceConfigSpaceUnavailable(a1) )
    {
      v7 = (KSPIN_LOCK *)(v6 + 1640);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1640));
      PciReadDeviceConfig(a1, &v9, (unsigned int)*(unsigned __int8 *)(a1 + 55) + 4, 2LL);
      if ( !a3 )
        v9 = v9 & 0xFEFF | (a2 != 0 ? 0x100 : 0);
      PciWriteDeviceConfig(a1, &v9, (unsigned int)*(unsigned __int8 *)(a1 + 55) + 4, 2LL);
      KeReleaseSpinLock(v7, v8);
    }
  }
}
