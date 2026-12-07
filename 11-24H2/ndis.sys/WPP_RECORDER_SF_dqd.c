/*
 * XREFs of WPP_RECORDER_SF_dqd
 * Callers:
 *     ?NdisPDBMAllocateCommonBuffer@@YAJPEAUNDIS_PD_BM_DOMAIN_HANDLE__@@KKKPEAT_LARGE_INTEGER@@PEAPEAX@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_dqd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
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
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ndisWppFastTraceMessage(&WPP_e0652908d45f33601c5352be0dbf7fc0_Traceguids, 0xFu, va, 4LL, va1, 8LL, va2, 4LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x1Du,
           (LPGUID)&WPP_e0652908d45f33601c5352be0dbf7fc0_Traceguids,
           0xFu,
           va,
           4LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
