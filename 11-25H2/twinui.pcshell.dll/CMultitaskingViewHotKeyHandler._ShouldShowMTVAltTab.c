/*
 * XREFs of ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab(CMultitaskingViewHotKeyHandler *this)
{
  char v1; // bl

  if ( *((_DWORD *)this + 17) == 2 )
  {
    return 1;
  }
  v1 = 0;
  if ( !*((_DWORD *)this + 17) && !IsDebuggerPresent() )
  {
    return 1;
  }
  return v1;
}
