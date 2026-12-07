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
  if ( (int)ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&unk_1804CDD98) < 0 )
  {
    ATL::_AtlWinModule = 0;
  }
  return atexit((void (__cdecl *)())ATL::_dynamic_atexit_destructor_for___AtlWinModule__);
}
