/*
 * XREFs of _dynamic_initializer_for___Module__ @ 0x180004420
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180017148 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

int dynamic_initializer_for___Module__()
{
  if ( (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_1803A1F88) >= 0 )
    dword_1803A1F78 = 56;
  _Module = &ATL::CComModule::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for___Module__);
}
