/*
 * XREFs of PciVirtualization_EnableVirtualization @ 0x140066940
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_Delay @ 0x140004A78 (PciDevice_Delay.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressSetAtsControl @ 0x14002CDDC (ExpressSetAtsControl.c)
 *     PciVirtualizationConfigureAcs @ 0x140066680 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciVirtualization_EnableVirtualization(__int64 a1, unsigned __int16 a2, char a3, char a4, char a5)
{
  __int64 v5; // rsi
  int v9; // r15d
  char v11; // bp
  __int64 v12; // rcx
  unsigned int v13; // r8d
  KIRQL v14; // di
  _WORD v15[28]; // [rsp+20h] [rbp-38h] BYREF
  __int16 v16; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 216);
  v15[0] = 0;
  v16 = 0;
  v9 = a2;
  if ( (*(_DWORD *)(a1 + 1688) & 0x8000000) != 0 )
    return 3221225858LL;
  v11 = a5;
  if ( *(_BYTE *)(v5 + 415) == a5 )
    return 3221225860LL;
  if ( a5 )
  {
    if ( !a2 || a2 > *(_WORD *)(v5 + 410) )
      return 3221225485LL;
    v12 = *(_QWORD *)(v5 + 8);
    v13 = *(unsigned __int16 *)(v5 + 400) + 16;
    *(_WORD *)(v5 + 412) = a2;
    PciWriteDeviceConfig(v12, (unsigned __int8 *)(v5 + 412), v13, 2u);
    PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)(v5 + 404), *(unsigned __int16 *)(v5 + 400) + 20, 2u);
    PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)(v5 + 406), *(unsigned __int16 *)(v5 + 400) + 22, 2u);
    if ( (*(unsigned __int16 *)(v5 + 404) + *(unsigned __int16 *)(v5 + 406) * (v9 - 1)) / 256 > *(unsigned __int8 *)(*(_QWORD *)(a1 + 144) + 352LL) )
      return 3221225626LL;
  }
  if ( *(int *)(a1 + 2172) >= 2 )
    PciVirtualizationConfigureAcs(a1, 0x10000, v11 != 0 ? 0x10000 : 0);
  if ( v11 && *(_WORD *)(v5 + 274) )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 280));
    PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)v15, *(unsigned __int16 *)(v5 + 274) + 6, 2u);
    if ( (v15[0] & 0x1F) != 0 )
      ExpressSetAtsControl(v5, (unsigned __int8 *)v15, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 280), v14);
  }
  PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)&v16, *(unsigned __int16 *)(v5 + 400) + 8, 2u);
  v16 = (a4 != 0 ? 4 : 0) | (a3 != 0 ? 2 : 0) | v16 & 0xFFF8 | (v11 != 0);
  PciWriteDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)&v16, *(unsigned __int16 *)(v5 + 400) + 8, 2u);
  if ( v11 )
    PciDevice_Delay(a1, 4LL);
  *(_BYTE *)(v5 + 415) = v11;
  return 0LL;
}
