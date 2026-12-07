/*
 * XREFs of ATL::_dynamic_initializer_for___AtlBaseModule__
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 *     atexit
 */

int ATL::_dynamic_initializer_for___AtlBaseModule__()
{
  ATL::CComCriticalSection::Init(&stru_180419F18);
  return atexit((void (__cdecl *)())ATL::_dynamic_atexit_destructor_for___AtlBaseModule__);
}
