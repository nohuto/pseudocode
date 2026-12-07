/*
 * XREFs of ATL::_dynamic_initializer_for___AtlWinModule__
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 *     atexit
 */

int ATL::_dynamic_initializer_for___AtlWinModule__()
{
  if ( (int)ATL::CComCriticalSection::Init(&stru_1801E87F8) < 0 )
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
    ATL::_AtlWinModule = 0;
  }
  return atexit((void (__cdecl *)())ATL::_dynamic_atexit_destructor_for___AtlWinModule__);
}
