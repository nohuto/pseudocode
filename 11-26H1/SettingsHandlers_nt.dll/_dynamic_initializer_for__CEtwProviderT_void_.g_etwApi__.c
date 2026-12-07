/*
 * XREFs of _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ
 *     atexit
 */

int dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__()
{
  CEtwProviderT<void>::CETWApiSet::Init();
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__);
}
