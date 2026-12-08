/*
 * XREFs of GetHmodTableIndexLocked
 * Callers:
 *     GetHmodTableIndex_OLD
 *     ReferenceHmodTableIndex
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     UserSetLastError
 */

__int64 __fastcall GetHmodTableIndexLocked(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 v8; // si
  signed int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // [rsp+48h] [rbp+10h] BYREF

  v27 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 43544);
  LockRefactorStagingAssertOwned((PERESOURCE *)&v27, v27);
  UserSessionState = W32GetUserSessionState(v4, v3);
  v8 = UserAddAtomToAtomTableEx(*(_QWORD *)(UserSessionState + 42584), a1, 0LL, 2LL);
  if ( !v8 )
  {
    return 0xFFFFFFFFLL;
  }
  v10 = 0;
  if ( *(int *)(W32GetUserSessionState(v7, v6) + 42592) > 0 )
  {
    v13 = 0LL;
    do
    {
      if ( *(_WORD *)(W32GetUserSessionState(v12, v11) + v13 + 42596) == v8 )
      {
        break;
      }
      ++v10;
      v13 += 2LL;
    }
    while ( v10 < *(_DWORD *)(W32GetUserSessionState(v12, v11) + 42592) );
  }
  if ( v10 == *(_DWORD *)(W32GetUserSessionState(v12, v11) + 42592) )
  {
    v10 = 0;
    if ( *(int *)(W32GetUserSessionState(v15, v14) + 42592) > 0 )
    {
      v18 = 0LL;
      do
      {
        if ( !*(_WORD *)(W32GetUserSessionState(v17, v16) + v18 + 42596) )
        {
          break;
        }
        ++v10;
        v18 += 2LL;
      }
      while ( v10 < *(_DWORD *)(W32GetUserSessionState(v17, v16) + 42592) );
    }
    if ( v10 == *(_DWORD *)(W32GetUserSessionState(v17, v16) + 42592) )
    {
      v21 = W32GetUserSessionState(v20, v19);
      if ( v10 == 32 )
      {
        UserDeleteAtomFromAtomTable(*(_QWORD *)(v21 + 42584), v8);
        UserSetLastError(8);
        return 0xFFFFFFFFLL;
      }
      ++*(_DWORD *)(v21 + 42592);
    }
    *(_WORD *)(W32GetUserSessionState(v20, v19) + 2LL * v10 + 42596) = v8;
    *(_DWORD *)(W32GetUserSessionState(v23, v22) + 4LL * v10 + 42660) = 0;
    *(_DWORD *)(W32GetUserSessionState(v25, v24) + 4LL * v10 + 42788) = 0;
  }
  else
  {
    v26 = W32GetUserSessionState(v15, v14);
    UserDeleteAtomFromAtomTable(*(_QWORD *)(v26 + 42584), v8);
  }
  return (unsigned int)v10;
}
