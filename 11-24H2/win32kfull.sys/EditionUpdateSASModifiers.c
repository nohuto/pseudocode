/*
 * XREFs of EditionUpdateSASModifiers
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?VKTOMODIFIERS@@YAIE@Z
 *     IsRemoteConnection
 */

void __fastcall EditionUpdateSASModifiers(__int64 a1, char a2, __int16 a3, int a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rbx
  __int64 v13; // rcx

  if ( !(_DWORD)a1
    || IsRemoteConnection(a1)
    && (v12 = PtiCurrent(v11, v10), v12 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v13) + 19840)) )
  {
    if ( (a3 & 0x200) == 0 )
    {
      v7 = VKTOMODIFIERS(a2);
      UserSessionState = W32GetUserSessionState(v8);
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
