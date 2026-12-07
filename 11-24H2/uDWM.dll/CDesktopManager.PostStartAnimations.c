/*
 * XREFs of ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 * Callers:
 *     ?ProcessBackChannelMessage@CWindowList@@UEAAJPEBUMIL_MESSAGE@@@Z
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHPEAPEAUIAnimatedVisual@@IPEAI@Z
 *     ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopManager::PostStartAnimations(CDesktopManager *this)
{
  signed __int32 v2; // edi
  signed __int32 LastError; // eax

  v2 = 0;
  *((_BYTE *)this + 19) = 0;
  SetLastError(0);
  if ( !PostThreadMessageW(*((_DWORD *)this + 282), 0x400u, 0LL, 0LL) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v2 >= 0 )
    {
      v2 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x6EEu, 0LL);
  }
  return (unsigned int)v2;
}
