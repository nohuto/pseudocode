/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::ResolveSource @ 0x180095750
 * Callers:
 *     sub_180095790 @ 0x180095790 (sub_180095790.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x180095500 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::ResolveSource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  *a5 = 0LL;
  *a6 = 3;
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 0);
  return 0LL;
}
