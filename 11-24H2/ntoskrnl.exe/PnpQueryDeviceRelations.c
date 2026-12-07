/*
 * XREFs of PnpQueryDeviceRelations
 * Callers:
 *     PiDcHandleCustomDeviceEvent
 *     PipEnumerateDevice
 *     PiQueryDeviceRelations
 *     PiQueryPowerRelations
 *     PnpProcessRelation
 * Callees:
 *     memset_0
 *     PnpSendIrp
 */

__int64 __fastcall PnpQueryDeviceRelations(_QWORD *a1, int a2, IO_COMPLETION_ROUTINE *a3, _QWORD *a4)
{
  __int64 v8; // r8
  __int128 v10[5]; // [rsp+30h] [rbp-58h] BYREF

  memset_0(v10, 0, 0x48uLL);
  LOWORD(v10[0]) = 1819;
  DWORD2(v10[0]) = a2;
  return PnpSendIrp(a1, v10, v8, a3, a4);
}
