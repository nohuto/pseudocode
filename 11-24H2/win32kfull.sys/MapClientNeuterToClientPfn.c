/*
 * XREFs of MapClientNeuterToClientPfn
 * Callers:
 *     _GetClassInfoEx
 *     xxxCreateWindowEx
 *     xxxSetClassData
 *     xxxSetWindowData
 * Callees:
 *     <none>
 */

__int64 __fastcall MapClientNeuterToClientPfn(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx

  v3 = a1 + 8;
  v4 = a2;
  if ( !a2 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)v3 + 32LL);
  }
  v5 = *(unsigned __int16 *)(*(_QWORD *)v3 + 4LL);
  if ( (unsigned __int16)(v5 - 673) > 9u && (_WORD)v5 != 666 )
  {
    return v4;
  }
  if ( !a3 )
  {
    UserSessionState = W32GetUserSessionState(v5);
    v8 = *(unsigned __int16 *)(*(_QWORD *)v3 + 4LL);
    if ( *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 8 * v8 - 4936) == v4 )
    {
      return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056)
                       + 8LL * *(unsigned __int16 *)(*(_QWORD *)v3 + 4LL)
                       - 4744);
    }
    return v4;
  }
  v9 = W32GetUserSessionState(v5);
  v10 = *(unsigned __int16 *)(*(_QWORD *)v3 + 4LL);
  if ( *(_QWORD *)(*(_QWORD *)(v9 + 21056) + 8 * v10 - 4744) != v4 )
  {
    return v4;
  }
  return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 21056)
                   + 8LL * *(unsigned __int16 *)(*(_QWORD *)v3 + 4LL)
                   - 4936);
}
