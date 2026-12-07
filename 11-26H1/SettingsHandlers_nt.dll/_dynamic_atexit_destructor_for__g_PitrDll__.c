/*
 * XREFs of _dynamic_atexit_destructor_for__g_PitrDll__
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ
 */

void dynamic_atexit_destructor_for__g_PitrDll__()
{
  g_PitrDll = &RAII::CAutoFreeLibrary::`vftable';
  RAII::CAutoFreeLibrary::Release((RAII::CAutoFreeLibrary *)&g_PitrDll);
}
