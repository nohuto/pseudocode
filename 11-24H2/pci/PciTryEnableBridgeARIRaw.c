/*
 * XREFs of PciTryEnableBridgeARIRaw @ 0x140025E44
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x140082640 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1400164BC (PciFindExtCapOffsetRaw.c)
 *     PciFindCapOffsetRaw @ 0x14001659C (PciFindCapOffsetRaw.c)
 *     PciWriteConfigRaw @ 0x14001AB24 (PciWriteConfigRaw.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

char __fastcall PciTryEnableBridgeARIRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  void (__fastcall *v7)(__int64, _OWORD *); // rax
  __int64 v9; // rcx
  int CapOffsetRaw; // eax
  int v13; // r14d
  unsigned int v14; // r14d
  char v16; // [rsp+20h] [rbp-50h]
  ULONG_PTR v17; // [rsp+20h] [rbp-50h]
  int v18; // [rsp+28h] [rbp-48h]
  __int16 v19; // [rsp+28h] [rbp-48h]
  unsigned __int8 v20[4]; // [rsp+30h] [rbp-40h] BYREF
  int v21; // [rsp+34h] [rbp-3Ch] BYREF
  _OWORD v22[2]; // [rsp+38h] [rbp-38h] BYREF
  int v23; // [rsp+58h] [rbp-18h]

  v21 = 0;
  v23 = 0;
  *(_WORD *)v20 = 0;
  *a6 = 0;
  v7 = *(void (__fastcall **)(__int64, _OWORD *))(a1 + 64);
  v9 = *(_QWORD *)(a1 + 8);
  memset(v22, 0, sizeof(v22));
  v7(v9, v22);
  if ( (v23 & 0x10) == 0 )
    return 0;
  if ( !(unsigned int)PciFindExtCapOffsetRaw(a1, a2, a3, 14, 0LL, v18) )
    return 0;
  CapOffsetRaw = PciFindCapOffsetRaw(a1, a4, a5, 16, v16, v19);
  v13 = CapOffsetRaw;
  if ( !CapOffsetRaw )
    return 0;
  PciReadConfigRaw(a1, a4, a5, (__int64)&v21, CapOffsetRaw + 36, 4);
  if ( (v21 & 0x20) == 0 )
    return 0;
  v14 = v13 + 40;
  PciReadConfigRaw(a1, a4, a5, (__int64)v20, v14, 2);
  if ( (v20[0] & 0x20) == 0 )
  {
    *(_WORD *)v20 |= 0x20u;
    LODWORD(v17) = v14;
    PciWriteConfigRaw(a1, a4, a5, v20, v17, 2u);
    *a6 = 1;
  }
  return 1;
}
