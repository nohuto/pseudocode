/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__(
        __int64 a1)
{
  if ( !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(a1)) )
  {
    ((void (__fastcall *)(void ***, _QWORD))*off_180421348)(&off_180421348, 0LL);
  }
}
