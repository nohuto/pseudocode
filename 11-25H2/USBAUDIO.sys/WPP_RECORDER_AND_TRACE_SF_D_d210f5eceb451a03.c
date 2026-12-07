/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_D
 * Callers:
 *     PowerSettingCallback
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_AND_TRACE_SF_D(__int64 a1, char a2, char a3, void *a4)
{
  NTSTATUS result; // eax
  _DWORD v7[6]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = -1073741811;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, _DWORD *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids,
               11LL,
               v7,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, 0, 1u, (LPGUID)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids, 0xBu, v7, 4LL, 0LL);
  }
  return result;
}
