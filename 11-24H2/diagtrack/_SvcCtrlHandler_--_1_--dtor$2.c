/*
 * XREFs of _SvcCtrlHandler_::_1_::dtor$2 @ 0x180355619
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SvcCtrlHandler_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 112);
}
