/*
 * XREFs of WPP_RECORDER_SF_qId
 * Callers:
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qId(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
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
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids, 0x1Bu, va, 8LL, va1, 8LL, va2, 4LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
           0x1Bu,
           va,
           8LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
