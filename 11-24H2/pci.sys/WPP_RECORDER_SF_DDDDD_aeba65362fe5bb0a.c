/*
 * XREFs of WPP_RECORDER_SF_DDDDD
 * Callers:
 *     PciKsrGetValidData
 *     PciKsrInvalidateData
 *     PciKsrNotifyMissingData
 *     PciPreScanSubtree
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 *     PciSetHardwarePowerStatePreamble
 *     PciWheaRecoverErrorSource
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDDD(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, char a6, ...)
{
  unsigned __int64 v8; // rbx
  unsigned int v11; // eax
  __int64 v13; // [rsp+D0h] [rbp+38h] BYREF
  va_list va; // [rsp+D0h] [rbp+38h]
  __int64 v15; // [rsp+D8h] [rbp+40h] BYREF
  va_list va1; // [rsp+D8h] [rbp+40h]
  __int64 v17; // [rsp+E0h] [rbp+48h] BYREF
  va_list va2; // [rsp+E0h] [rbp+48h]
  va_list va3; // [rsp+E8h] [rbp+50h] BYREF

  va_start(va3, a6);
  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v8 = (unsigned __int64)a3 >> 16;
  v11 = WPP_GLOBAL_Control[v8].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v11, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v8].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v8].Logger,
      43LL,
      MessageGuid,
      a4,
      &a6,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, &a6, 4LL, va, 4LL, va1, 4LL, va2, 4LL, va3, 4LL, 0LL);
}
