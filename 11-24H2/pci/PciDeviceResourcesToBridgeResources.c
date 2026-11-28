/*
 * XREFs of PciDeviceResourcesToBridgeResources @ 0x1400509F8
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x140052560 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceResourcesToBridgeResources(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  __int16 v7; // cx
  unsigned __int64 v8; // rdx
  __int64 v9; // r8

  if ( *(_BYTE *)(a1 + 52) == 1 )
  {
    v8 = 140LL;
    v6 = 180LL;
    v9 = 160LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 52) != 2 )
      return 3221225485LL;
    v6 = 200LL;
    v7 = *(_WORD *)(a1 + 1052) & 4;
    v8 = (-(__int64)(v7 != 0) & 0xFFFFFFFFFFFFFFECuLL) + 180;
    v9 = v7 != 0 ? 180LL : 160LL;
  }
  *(_OWORD *)(a3 + 40) = *(_OWORD *)(v6 + a2);
  *(_DWORD *)(a3 + 56) = *(_DWORD *)(v6 + a2 + 16);
  *(_OWORD *)a3 = *(_OWORD *)(a2 + v8);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a2 + v8 + 16);
  *(_OWORD *)(a3 + 20) = *(_OWORD *)(a2 + v9);
  *(_DWORD *)(a3 + 36) = *(_DWORD *)(a2 + v9 + 16);
  return 0LL;
}
