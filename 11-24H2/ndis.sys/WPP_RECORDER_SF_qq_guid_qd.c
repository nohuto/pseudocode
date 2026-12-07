/*
 * XREFs of WPP_RECORDER_SF_qq_guid_qd
 * Callers:
 *     NdisLWMInitializeNetworkInterface
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qq_guid_qd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, char a6, ...)
{
  __int64 v7; // rbx
  __int64 v9; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v11; // [rsp+C8h] [rbp+40h]
  __int64 v12; // [rsp+D0h] [rbp+48h] BYREF
  va_list va1; // [rsp+D0h] [rbp+48h]
  va_list va2; // [rsp+D8h] [rbp+50h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v7 = v11;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(
      &WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      0x9Cu,
      &a6,
      8LL,
      va,
      8LL,
      v11,
      16LL,
      va1,
      8LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           1u,
           (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
           0x9Cu,
           &a6,
           8LL,
           va,
           8LL,
           v7,
           16LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
