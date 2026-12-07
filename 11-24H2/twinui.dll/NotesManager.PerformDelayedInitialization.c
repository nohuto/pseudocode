/*
 * XREFs of ?PerformDelayedInitialization@NotesManager@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ
 */

__int64 __fastcall NotesManager::PerformDelayedInitialization(NotesManager *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = 0;
  if ( SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
  {
    *((_BYTE *)this + 172) = pvParam != 0;
  }
  v2 = NotesManager::_ReLaunchApplicationIfPreviouslyOpen((NotesManager *)((char *)this - 72));
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2555LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  return 0LL;
}
