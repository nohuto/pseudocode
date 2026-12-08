/*
 * XREFs of EditionUpdateSASModifiers
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?VKTOMODIFIERS@@YAIE@Z
 *     IsRemoteConnection
 */

void __fastcall EditionUpdateSASModifiers(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  char v6; // bp
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx

  v6 = a2;
  if ( !(_DWORD)a1
    || IsRemoteConnection(a1, a2)
    && (v11 = PtiCurrent(), v11 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v13, v12) + 19840)) )
  {
    if ( (a3 & 0x200) == 0 )
    {
      v7 = VKTOMODIFIERS(v6);
      UserSessionState = W32GetUserSessionState(v9, v8);
      if ( a4 )
      {
        *(_DWORD *)(UserSessionState + 15028) &= ~v7;
      }
      else
      {
        *(_DWORD *)(UserSessionState + 15028) |= v7;
      }
    }
  }
}
