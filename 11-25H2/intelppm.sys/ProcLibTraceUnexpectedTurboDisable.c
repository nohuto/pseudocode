/*
 * XREFs of ProcLibTraceUnexpectedTurboDisable
 * Callers:
 *     SetGV3PerfState
 *     SetGV3PerfStateAndTurbo
 *     SetTurboDisablePolicy
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void ProcLibTraceUnexpectedTurboDisable()
{
  __int64 v0; // r8
  __int64 v1; // r9
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_140018DA0 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_140018DA0, 0x200000000000LL) )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140018DA0,
        (unsigned __int8 *)dword_140014DDC,
        v0,
        v1,
        (ULONG)2,
        &v2);
    }
  }
}
