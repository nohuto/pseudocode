/*
 * XREFs of ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x1802DB83C
 * Callers:
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802DBE2C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180177808 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EtwSession::DoControlTrace(Microsoft::Diagnostics::EtwSession *this)
{
  __int64 v2; // r9
  __int64 result; // rax
  struct _EVENT_TRACE_PROPERTIES v4; // [rsp+20h] [rbp-98h] BYREF

  memset_0(&v4, 0, sizeof(v4));
  v4.Wnode.BufferSize = 120;
  v4.Wnode.Flags = 0x20000;
  result = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, &v4, 1LL, v2);
  if ( v4.Wnode.HistoricalContext != *((_QWORD *)this + 4) )
    return 4201LL;
  return result;
}
