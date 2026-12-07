/*
 * XREFs of ??0CAtlWinModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlWinModule__
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

int *__fastcall ATL::CAtlWinModule::CAtlWinModule(ATL::CAtlWinModule *this)
{
  ATL::_AtlWinModule = 72;
  stru_1400E6378.SpinCount = 0LL;
  qword_1400E63A8 = 0LL;
  *(_OWORD *)&stru_1400E6378.DebugInfo = 0LL;
  qword_1400E63B0 = 0LL;
  *(_OWORD *)&stru_1400E6378.OwningThread = 0LL;
  qword_1400E63A0 = 0LL;
  if ( (int)ATL::CComCriticalSection::Init(&stru_1400E6378) < 0 )
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
    ATL::_AtlWinModule = 0;
  }
  return &ATL::_AtlWinModule;
}
