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
  qword_1400C4998 = 0LL;
  dword_1400C49A0 = 0;
  dword_1400C49A4 = 0;
  qword_1400C4990 = 0LL;
  *(_OWORD *)&stru_1400C4968.DebugInfo = 0LL;
  stru_1400C4968.SpinCount = 0LL;
  *(_OWORD *)&stru_1400C4968.OwningThread = 0LL;
  if ( (int)ATL::CComCriticalSection::Init(&stru_1400C4968) < 0 )
  {
    ATL::_AtlWinModule = 0;
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  }
  return &ATL::_AtlWinModule;
}
