/*
 * XREFs of CleanupIAMAccess
 * Callers:
 *     ?CleanupShellRelatedData@@YAXPEAUtagWND@@@Z
 *     ?RegisterShell@@YA_NPEAUtagWND@@@Z
 *     FreeDesktop
 * Callees:
 *     ?CleanupShellWindowManagement@@YAXPEAUtagDESKTOP@@@Z
 */

void __fastcall CleanupIAMAccess(struct tagDESKTOP *a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 i; // rbx
  __int64 j; // rdi

  v3 = (_QWORD *)(W32GetUserSessionState(a1) + 58672);
  v4 = (_QWORD *)*v3;
  while ( v4 != v3 )
  {
    v2 = v4;
    v4 = (_QWORD *)*v4;
    if ( !a1 || (struct tagDESKTOP *)v2[3] == a1 )
    {
      if ( (_QWORD *)v4[1] != v2 || (v5 = (_QWORD *)v2[1], (_QWORD *)*v5 != v2) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      v4[1] = v5;
      Win32FreePool(v2);
    }
  }
  if ( a1 )
  {
    CleanupShellWindowManagement(a1);
  }
  else
  {
    for ( i = *(_QWORD *)(W32GetUserSessionState(v2) + 51032); i; i = *(_QWORD *)(i + 8) )
    {
      for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
      {
        CleanupShellWindowManagement((struct tagDESKTOP *)j);
      }
    }
  }
}
