/*
 * XREFs of ??1thread@std@@QEAA@XZ @ 0x1800FA448
 * Callers:
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x1800FA2A4 (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
 *     ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18027E5D0 (-_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClient.c)
 * Callees:
 *     <none>
 */

void __fastcall std::thread::~thread(std::thread *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    _o_terminate();
    __debugbreak();
  }
}
