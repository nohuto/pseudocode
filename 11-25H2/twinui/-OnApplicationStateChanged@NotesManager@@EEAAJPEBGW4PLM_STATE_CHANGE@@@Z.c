/*
 * XREFs of ?OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x180276550
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x18009FFCC (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x180275C8C (_anonymous_namespace_--GetApplicationState.c)
 */

__int64 __fastcall NotesManager::OnApplicationStateChanged(__int64 a1, __int64 a2, int a3)
{
  int ShouldApplicationRestart; // eax
  __int64 v4; // rdx
  int ApplicationState; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 == 1 )
  {
    ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(1u);
    if ( ShouldApplicationRestart < 0 )
    {
      v4 = 2651LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)ShouldApplicationRestart);
    }
  }
  else if ( a3 == 8 )
  {
    v8 = 0;
    ApplicationState = anonymous_namespace_::GetApplicationState(a2, &v8);
    if ( ApplicationState < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA60,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)ApplicationState);
    if ( v8 == 5 )
    {
      ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
      if ( ShouldApplicationRestart < 0 )
      {
        v4 = 2661LL;
        goto LABEL_10;
      }
    }
  }
  return 0LL;
}
