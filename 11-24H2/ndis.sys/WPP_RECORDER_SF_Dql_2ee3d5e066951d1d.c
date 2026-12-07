/*
 * XREFs of WPP_RECORDER_SF_Dql
 * Callers:
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_Dql(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v7; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v9; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids, 0x2Au, va, 4LL, va1, 8LL, va2, 4LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           5u,
           (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
           0x2Au,
           va,
           4LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
