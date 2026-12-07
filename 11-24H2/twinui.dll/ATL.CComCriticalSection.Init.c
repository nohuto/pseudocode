/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ
 * Callers:
 *     ??0CAtlBaseModule@ATL@@QEAA@XZ
 *     ATL::_dynamic_initializer_for___AtlWinModule__
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
