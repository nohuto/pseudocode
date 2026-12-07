/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Terminate
 * Callers:
 *     sub_1800F3580
 * Callees:
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Terminate(__int64 a1)
{
  anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 1);
  return 0LL;
}
