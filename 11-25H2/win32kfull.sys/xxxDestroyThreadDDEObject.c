/*
 * XREFs of xxxDestroyThreadDDEObject
 * Callers:
 *     NtUserCsDdeUninitialize
 *     NtUserDdeInitialize
 * Callees:
 *     xxxDestroyWindow
 */

__int64 __fastcall xxxDestroyThreadDDEObject(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  _QWORD *v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rcx
  _QWORD *j; // rax
  struct tagTHREADINFO **v13; // rbx

  if ( *(_BYTE *)(_HMPheFromObject((__int64)a2) + 24) != 9
    || (*(_BYTE *)(_HMPheFromObject((__int64)a2) + 25) & 1) != 0
    || *(_QWORD *)(_HMPkheFromObject((__int64)a2) + 8) != a1 )
  {
    return 0LL;
  }
  if ( a2 == *(_QWORD **)(W32GetUserSessionState(v5, v4) + 54232) )
  {
    v8 = a2[3];
    *(_QWORD *)(W32GetUserSessionState(v7, v6) + 54232) = v8;
  }
  else
  {
    v9 = *(_QWORD **)(W32GetUserSessionState(v7, v6) + 54232);
    for ( i = (_QWORD *)v9[3]; i != a2; i = (_QWORD *)i[3] )
    {
      v9 = i;
    }
    v9[3] = a2[3];
  }
  v11 = *(_QWORD **)(a1 + 672);
  if ( a2 == v11 )
  {
    *(_QWORD *)(a1 + 672) = a2[4];
  }
  else
  {
    for ( j = (_QWORD *)v11[4]; j != a2; j = (_QWORD *)j[4] )
    {
      v11 = j;
    }
    v11[4] = a2[4];
  }
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a2) )
  {
    v13 = (struct tagTHREADINFO **)a2[6];
    if ( HMAssignmentUnlock((__int64)(a2 + 6)) )
    {
      HMFreeObject((__int64)a2);
      xxxDestroyWindow(v13);
    }
    else
    {
      HMFreeObject((__int64)a2);
    }
  }
  return 1LL;
}
