/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ
 * Callers:
 *     ??0?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAA@XZ
 *     ??0CAtlBaseModule@ATL@@QEAA@XZ
 *     ??0CAtlWinModule@ATL@@QEAA@XZ
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ
 *     ATL::_dynamic_initializer_for___AtlComModule__
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
