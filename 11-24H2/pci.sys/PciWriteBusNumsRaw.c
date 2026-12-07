/*
 * XREFs of PciWriteBusNumsRaw
 * Callers:
 *     PciPreScanAllocateBridgeRaw
 *     PciPreScanCommitBridgeBusNumbers
 *     PciPreScanUpdateParent
 * Callees:
 *     PciWriteConfigRaw
 */

__int64 PciWriteBusNumsRaw(__int64 a1, unsigned int a2, unsigned int a3, unsigned __int8 a4, ...)
{
  ULONG_PTR v8; // [rsp+20h] [rbp-18h]
  ULONG_PTR v9; // [rsp+20h] [rbp-18h]
  ULONG_PTR v10; // [rsp+20h] [rbp-18h]
  unsigned __int8 v11; // [rsp+58h] [rbp+20h] BYREF
  __int64 v12; // [rsp+60h] [rbp+28h] BYREF
  va_list va; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v12 = va_arg(va1, _QWORD);
  v11 = a4;
  LODWORD(v8) = 24;
  PciWriteConfigRaw(a1, a2, a3, &v11, v8, 1u);
  LODWORD(v9) = 25;
  PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)va, v9, 1u);
  LODWORD(v10) = 26;
  return PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)va1, v10, 1u);
}
