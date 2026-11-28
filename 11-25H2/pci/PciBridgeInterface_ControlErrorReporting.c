/*
 * XREFs of PciBridgeInterface_ControlErrorReporting @ 0x140023480
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 */

void __fastcall PciBridgeInterface_ControlErrorReporting(__int64 a1, _WORD *a2, char a3)
{
  __int64 v3; // r10
  __int16 v4; // ax

  v3 = *(_QWORD *)(a1 + 216);
  if ( v3 )
  {
    v4 = *(_WORD *)(v3 + 42);
    if ( a3 )
    {
      *a2 = v4;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) &= ~1u;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) &= ~2u;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) &= ~4u;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) &= ~8u;
    }
    else
    {
      *(_WORD *)(v3 + 42) = v4 ^ (*a2 ^ v4) & 1;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL)) & 2;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL)) & 4;
      *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 216) + 42LL)) & 8;
    }
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
      (unsigned __int8 *)(*(_QWORD *)(a1 + 216) + 42LL),
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 64LL) + 8,
      2u);
  }
}
