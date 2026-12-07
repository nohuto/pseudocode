/*
 * XREFs of ?AnimationGapTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimationGapTimerCallbackInternal@TouchKeyboardExperienceManager@@CAJPEAX@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager::AnimationGapTimerCallback(TouchKeyboardExperienceManager *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = TouchKeyboardExperienceManager::AnimationGapTimerCallbackInternal(a1);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1002LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
  }
  return 0LL;
}
