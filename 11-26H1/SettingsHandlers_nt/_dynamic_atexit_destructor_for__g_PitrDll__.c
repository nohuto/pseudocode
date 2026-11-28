/*
 * XREFs of _dynamic_atexit_destructor_for__g_PitrDll__ @ 0x18028C5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_PitrDll__()
{
  g_PitrDll = &RAII::CAutoFreeLibrary::`vftable';
  RAII::CAutoFreeLibrary::Release((RAII::CAutoFreeLibrary *)&g_PitrDll);
}
