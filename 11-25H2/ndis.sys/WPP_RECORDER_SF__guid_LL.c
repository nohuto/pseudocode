/*
 * XREFs of WPP_RECORDER_SF__guid_LL
 * Callers:
 *     ?ndisIfCreateNetwork@@YAJPEAU_GUID@@I@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF__guid_LL(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, ...)
{
  __int64 v8; // [rsp+A0h] [rbp+38h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v8 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids, 0x1Bu, a6, 16LL, va, 4LL, va1, 4LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x16u,
           (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
           0x1Bu,
           a6,
           16LL,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
