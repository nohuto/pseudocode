/*
 * XREFs of _dynamic_initializer_for___Module__
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 *     atexit
 */

int dynamic_initializer_for___Module__()
{
  if ( (int)ATL::CComCriticalSection::Init(&stru_1803A1F88) >= 0 )
  {
    dword_1803A1F78 = 56;
  }
  _Module = &ATL::CComModule::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for___Module__);
}
