/*
 * XREFs of PciPmeInterface_UpdateEnable @ 0x140009FA0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140009F40 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

void __fastcall PciPmeInterface_UpdateEnable(__int64 a1, char a2)
{
  __int64 v2; // rsi
  KIRQL v4; // bl
  unsigned int v5; // r8d
  __int16 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 1688), 0xFFFFFFFFFFFFF7FFuLL);
  v6 = 0;
  if ( (*(_DWORD *)(v2 + 1712) & 0x20000000) == 0 )
  {
    if ( a2 )
      _InterlockedOr64((volatile signed __int64 *)(v2 + 1688), 0x1000uLL);
    else
      _InterlockedAnd64((volatile signed __int64 *)(v2 + 1688), 0xFFFFFFFFFFFFEFFFuLL);
    if ( !PciIsDeviceConfigSpaceUnavailable(v2) )
    {
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1640));
      PciReadDeviceConfig(v2, &v6, (unsigned int)*(unsigned __int8 *)(v2 + 55) + 4, 2LL);
      v5 = *(unsigned __int8 *)(v2 + 55) + 4;
      v6 = v6 & 0xFEFF | (a2 != 0 ? 0x100 : 0);
      PciWriteDeviceConfig(v2, (unsigned __int8 *)&v6, v5, 2u);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1640), v4);
    }
  }
}
