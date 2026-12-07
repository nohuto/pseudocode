/*
 * XREFs of ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?IsDesktopInputContext@@YA_NXZ
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::OnMessage(CMultitaskingViewHotKeyHandler *this, __int64 a2, int a3)
{
  unsigned __int64 v5; // rdx

  v5 = (unsigned int)(a3 - 40);
  if ( a3 == 40
    || (v5 = (unsigned int)(a3 - 41), a3 == 41)
    || (v5 = (unsigned int)(a3 - 42), a3 == 42)
    || (v5 = (unsigned int)(a3 - 43), a3 == 43)
    || (v5 = (unsigned int)(a3 - 44), (unsigned int)v5 <= 1) )
  {
    if ( IsDesktopInputContext((__int64)this, (enum Windows::Internal::Shell::Holographic::UserInputContext *)v5) )
    {
      CMultitaskingViewHotKeyHandler::_OnAltTab((CMultitaskingViewHotKeyHandler *)((char *)this - 8), a3);
    }
  }
  return 0LL;
}
