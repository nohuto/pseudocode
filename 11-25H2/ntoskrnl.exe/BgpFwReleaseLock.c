/*
 * XREFs of BgpFwReleaseLock
 * Callers:
 *     AnFwFadeCompletion
 *     AnFwpBackgroundUpdateTimer
 *     AnFwpFadeAnimationTimer
 *     AnFwpProgressIndicatorTimer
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
 *     BgReleaseSpinLock
 *     KiBugCheckProgress
 *     KiDisplayBlueScreen
 *     ResFwpDestroyBackground
 *     ResFwpPageInBackground
 *     ResFwpPageOutBackground
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 */

__int64 __fastcall BgpFwReleaseLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // rbx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  result = dword_140EF0630 & 0xC00;
  if ( (_DWORD)result != 3072 )
  {
    v3 = (unsigned __int8)byte_140E3EDBA;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      _InterlockedAnd64(&qword_140E65108, 0LL);
    }
    else
    {
      result = KiReleaseSpinLockInstrumented(&qword_140E65108, retaddr);
    }
    if ( (unsigned __int8)v3 <= 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = v3;
        result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(v3);
    }
  }
  return result;
}
