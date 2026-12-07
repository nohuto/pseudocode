/*
 * XREFs of BgpFwAcquireLock
 * Callers:
 *     AnFwFadeCompletion
 *     AnFwpBackgroundUpdateTimer
 *     AnFwpFadeAnimationTimer
 *     AnFwpProgressIndicatorTimer
 *     BgAcquireSpinLock
 *     BgConsoleDestroyInterface
 *     BgConsoleGetInterface
 *     BgDisplayBackgroundUpdate
 *     BgDisplayFade
 *     BgDisplayProgressIndicator
 *     BgDisplaySafeToPowerOffScreen
 *     BgFreeContext
 *     BgGetContext
 *     BgkDestroy
 *     BgkDrawText
 *     BgkSetBootGraphicsInformation
 *     BgLibraryDisable
 *     BgLibraryEnable
 *     BgMarkHiberPhase
 *     BgpConsoleClearScreen
 *     BgpConsoleDisplayCharacter
 *     BgpConsoleDisplayString
 *     BgpConsoleGetCursorState
 *     BgpConsoleGetState
 *     BgpConsoleInitialize
 *     BgpConsoleSetCursor
 *     BgpConsoleSetTextColor
 *     BgpFwLibraryInitialize
 *     BgpFwQueryBootGraphicsInformation
 *     BgQueryBootGraphicsInformation
 *     KiBugCheckProgress
 *     KiDisplayBlueScreen
 *     ResFwpDestroyBackground
 *     ResFwpPageInBackground
 *     ResFwpPageOutBackground
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForSpinLockAndAcquire
 */

void BgpFwAcquireLock()
{
  unsigned __int8 CurrentIrql; // bl

  if ( (dword_140EF05F0 & 0xC00) != 0xC00 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql <= 2u )
    {
      while ( qword_140E65008 )
      {
        _mm_pause();
      }
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E65008, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&qword_140E65008);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&qword_140E65008);
    }
    byte_140E3ECBA = CurrentIrql;
  }
}
