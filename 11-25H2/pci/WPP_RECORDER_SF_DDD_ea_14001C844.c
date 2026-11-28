/*
 * XREFs of WPP_RECORDER_SF_DDD @ 0x14001C844
 * Callers:
 *     PciStallForPowerChange @ 0x14000AF50 (PciStallForPowerChange.c)
 *     PciDevice_RetireD0Irp @ 0x14000C9B0 (PciDevice_RetireD0Irp.c)
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciWheaRecoverErrorSource @ 0x140033A40 (PciWheaRecoverErrorSource.c)
 *     PciDevice_QueryStop @ 0x140057250 (PciDevice_QueryStop.c)
 *     PciD3ColdSupportInterface_GetIdleWakeInfo @ 0x1400586E0 (PciD3ColdSupportInterface_GetIdleWakeInfo.c)
 *     ExpressPcRecoveryResetDevice @ 0x140061B68 (ExpressPcRecoveryResetDevice.c)
 *     PciEvaluateDsmMethodForLtr @ 0x140076D30 (PciEvaluateDsmMethodForLtr.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x14007ED28 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DDD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  __int64 v15; // [rsp+B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+B0h] [rbp+38h]
  va_list va2; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    pfnWppTraceMessage(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, (__int64 *)va, 4LL, (__int64 *)va1, 4LL, va2);
}
