/*
 * XREFs of _dynamic_initializer_for___Module__ @ 0x180002970
 * Callers:
 *     <none>
 * Callees:
 *     ??0CServiceModule@@QEAA@XZ @ 0x18001A9F8 (--0CServiceModule@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for___Module__(CServiceModule *a1)
{
  CServiceModule::CServiceModule(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for___Module__);
}
