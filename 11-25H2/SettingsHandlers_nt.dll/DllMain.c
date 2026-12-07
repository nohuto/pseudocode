/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     McGenEventRegister_EventRegister
 *     McGenEventUnregister_EventUnregister
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      DisableThreadLibraryCalls(hinstDLL);
      g_hinst = hinstDLL;
      McGenEventRegister_EventRegister(
        &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER,
        v4,
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context);
    }
  }
  else
  {
    McGenEventUnregister_EventUnregister(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context);
  }
  return 1;
}
