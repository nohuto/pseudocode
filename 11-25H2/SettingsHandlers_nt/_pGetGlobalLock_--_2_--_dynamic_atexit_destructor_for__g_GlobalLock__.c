/*
 * XREFs of _pGetGlobalLock_::_2_::_dynamic_atexit_destructor_for__g_GlobalLock__ @ 0x1802F5370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall pGetGlobalLock_::_2_::_dynamic_atexit_destructor_for__g_GlobalLock__()
{
  DeleteCriticalSection(&stru_180433C28);
}
