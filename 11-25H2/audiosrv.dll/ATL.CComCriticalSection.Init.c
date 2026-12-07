/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ
 * Callers:
 *     ??0?$CAtlExeModuleT@VCAudioServiceModule@@@ATL@@QEAA@XZ
 *     ??0CAtlBaseModule@ATL@@QEAA@XZ
 *     ??0CComAutoCriticalSection@ATL@@QEAA@XZ
 *     ATL::_dynamic_initializer_for___AtlComModule__
 *     ATL::_dynamic_initializer_for___AtlWinModule__
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
