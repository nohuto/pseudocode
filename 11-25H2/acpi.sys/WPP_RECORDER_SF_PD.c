/*
 * XREFs of WPP_RECORDER_SF_PD
 * Callers:
 *     AcpiConvertObjDataToMethodArguments
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_PD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  _DWORD v7[6]; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v7[0] = -1073741670;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
      22LL,
      va,
      8LL,
      v7,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x15u,
           (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
           0x16u,
           va,
           8LL,
           v7,
           4LL,
           0LL);
}
