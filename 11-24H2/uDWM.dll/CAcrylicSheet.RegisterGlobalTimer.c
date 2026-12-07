/*
 * XREFs of ?RegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 * Callers:
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMM@Z
 *     ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 */

__int64 __fastcall CAcrylicSheet::RegisterGlobalTimer(CAcrylicSheet *this)
{
  unsigned __int32 v1; // ebx
  signed __int32 v4; // eax

  v1 = 0;
  if ( !*((_BYTE *)this + 416) )
  {
    v4 = CDesktopManager::RegisterForGlobalTimeChangeNotification(this);
    v1 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x188u, 0LL);
    }
    else
    {
      *((_BYTE *)this + 416) = 1;
    }
  }
  return v1;
}
