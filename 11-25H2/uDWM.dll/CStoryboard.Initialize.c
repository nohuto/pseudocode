/*
 * XREFs of ?Initialize@CStoryboard@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsurePriority@CStoryboard@@IEAAXXZ
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStoryboard::Initialize(__m128i *this, __int64 a2)
{
  CStoryboard::_LogStoryboardEvent(this, a2);
  this[4].m128i_i32[2] = *(_DWORD *)(*(__int64 (__fastcall **)(__m128i *))(this->m128i_i64[0] + 16))(this);
  CStoryboard::_EnsurePriority((CStoryboard *)this);
  return 0LL;
}
