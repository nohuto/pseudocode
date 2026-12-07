/*
 * XREFs of WPP_RECORDER_SF_l_guid_d
 * Callers:
 *     ndisIfCreateCompartment
 *     ndisIfCreateCompartmentBlock
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_l_guid_d(PVOID AutoLogContext, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  __int64 v6; // rdi
  __int64 v9; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v11; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  v6 = v11;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ndisWppFastTraceMessage(&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids, a4, va, 4LL, v11, 16LL, va1, 4LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x16u,
           (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
           a4,
           va,
           4LL,
           v6,
           16LL,
           va1,
           4LL,
           0LL);
}
