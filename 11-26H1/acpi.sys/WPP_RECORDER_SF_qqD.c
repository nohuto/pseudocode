/*
 * XREFs of WPP_RECORDER_SF_qqD
 * Callers:
 *     AcpiNotifyPlExtDeleteDeviceAsync
 *     AcpiSetupNativeMethodContext
 *     AcpiTranslatePepDeviceControlResourcesInternal
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qqD(PVOID AutoLogContext, __int64 a2, ULONG a3, USHORT a4, int a5, ...)
{
  unsigned __int64 v7; // r11
  ULONG v9; // ecx
  __int64 v11; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v13; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  va_list va2; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v9, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      &WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           a3,
           (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
           a4,
           va,
           8LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
