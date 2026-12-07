/*
 * XREFs of _dynamic_initializer_for___Module__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CServiceModule@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for___Module__(CServiceModule *a1)
{
  CServiceModule::CServiceModule(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for___Module__);
}
