/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Terminate @ 0x180095AF0
 * Callers:
 *     sub_180095B10 @ 0x180095B10 (sub_180095B10.c)
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x180095500 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Terminate(__int64 a1)
{
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 1);
  return 0LL;
}
