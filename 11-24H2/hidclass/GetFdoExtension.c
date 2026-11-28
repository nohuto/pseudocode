/*
 * XREFs of GetFdoExtension @ 0x18000B290
 * Callers:
 *     HidpIrpMajorClose @ 0x1800074E4 (HidpIrpMajorClose.c)
 *     HidpIrpMajorDefault @ 0x18000B0C4 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1800208F8 (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFdoExtension(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
    return *(_QWORD *)(a1 + 96) + 32LL;
  else
    return a1 + 32;
}
