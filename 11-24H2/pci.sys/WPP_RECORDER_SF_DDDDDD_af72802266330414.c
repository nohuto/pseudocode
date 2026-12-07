/*
 * XREFs of WPP_RECORDER_SF_DDDDDD
 * Callers:
 *     PciBusInterface_GetBusData
 *     PciExternalWriteDeviceConfig
 *     PciKsrSaveDeviceData
 *     PciMaskMsiInterrupt
 *     PciPreScanBus
 *     PciReadDeviceConfig
 *     PciReadDeviceSpace
 *     PciWriteDeviceConfig
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDDDD(
        PVOID AutoLogContext,
        __int64 a2,
        ULONG a3,
        USHORT a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        ...)
{
  unsigned __int64 v9; // r11
  unsigned int v11; // eax
  __int64 v13; // [rsp+E0h] [rbp+67h] BYREF
  va_list va; // [rsp+E0h] [rbp+67h]
  __int64 v15; // [rsp+E8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+E8h] [rbp+6Fh]
  __int64 v17; // [rsp+F0h] [rbp+77h] BYREF
  va_list va2; // [rsp+F0h] [rbp+77h]
  va_list va3; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v9 = (unsigned __int64)a3 >> 16;
  v11 = WPP_GLOBAL_Control[v9].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v11, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v9].Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v9].Logger,
      43LL,
      MessageGuid,
      a4,
      &a6,
      4LL,
      &a7,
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
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           a3,
           MessageGuid,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
