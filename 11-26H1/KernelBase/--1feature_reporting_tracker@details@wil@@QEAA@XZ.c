/*
 * XREFs of ??1feature_reporting_tracker@details@wil@@QEAA@XZ @ 0x180076788
 * Callers:
 *     ??1failure_subscription_manager@details@wil@@QEAA@XZ @ 0x180076760 (--1failure_subscription_manager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 */

void __fastcall wil::details::feature_reporting_tracker::~feature_reporting_tracker(
        wil::details::feature_reporting_tracker *this)
{
  WCHAR *v2; // rcx
  WCHAR *v3; // rcx

  v2 = (WCHAR *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
    FreeEnvironmentStringsW(v2);
  v3 = (WCHAR *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v3 )
    FreeEnvironmentStringsW(v3);
}
