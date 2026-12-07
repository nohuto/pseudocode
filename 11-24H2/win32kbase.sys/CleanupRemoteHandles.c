/*
 * XREFs of CleanupRemoteHandles
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     IsRemoteConnection
 */

__int64 (*__fastcall CleanupRemoteHandles(_QWORD *a1, __int64 a2))(void)
{
  char *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rbx
  __int64 v20; // r8
  __int64 v21; // r9
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  __int64 (*result)(void); // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9

  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[4] = 0LL;
  a1[3] = 0LL;
  v3 = (char *)a1[7];
  if ( v3 )
  {
    GreDeleteFastMutex(v3);
    a1[7] = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v3, a2) + 56496) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    ObfDereferenceObject(*(PVOID *)(UserSessionState + 56496));
    *(_QWORD *)(W32GetUserSessionState(v8, v7) + 56496) = 0LL;
    W32GetUserSessionState(v10, v9);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 56488) )
  {
    v13 = W32GetUserSessionState(v12, v11);
    ObfDereferenceObject(*(PVOID *)(v13 + 56488));
    *(_QWORD *)(W32GetUserSessionState(v15, v14) + 56488) = 0LL;
    W32GetUserSessionState(v17, v16);
  }
  v19 = (_QWORD *)W32GetUserSessionState(v12, v11);
  v22 = (void *)v19[7032];
  if ( v22 )
  {
    ObfDereferenceObject(v22);
    v19[7032] = 0LL;
  }
  v23 = (void *)v19[7027];
  if ( v23 )
  {
    ZwClose(v23);
  }
  v24 = (void *)v19[7028];
  if ( v24 )
  {
    ZwClose(v24);
  }
  v25 = (void *)v19[7029];
  *(_OWORD *)(v19 + 7027) = 0LL;
  if ( v25 )
  {
    ZwClose(v25);
  }
  v26 = (void *)v19[7030];
  if ( v26 )
  {
    ZwClose(v26);
  }
  *(_OWORD *)(v19 + 7029) = 0LL;
  result = IsRemoteConnection((__int64)v26, v18, v20, v21);
  if ( (_DWORD)result )
  {
    result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v29, v28, v30, v31) + 48) + 504LL);
    if ( result )
    {
      result = (__int64 (*)(void))result();
      if ( (int)result >= 0 )
      {
        result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v32, v34, v35) + 48) + 512LL);
        if ( result )
        {
          return (__int64 (*)(void))result();
        }
      }
    }
  }
  return result;
}
