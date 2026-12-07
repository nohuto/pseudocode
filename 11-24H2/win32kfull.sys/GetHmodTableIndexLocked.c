/*
 * XREFs of GetHmodTableIndexLocked
 * Callers:
 *     GetHmodTableIndex_OLD
 *     ReferenceHmodTableIndex
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     UserSetLastError
 */

__int64 __fastcall GetHmodTableIndexLocked(__int64 a1)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  unsigned __int16 v5; // si
  signed int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  PERESOURCE v18; // [rsp+48h] [rbp+10h] BYREF

  v18 = *(PERESOURCE *)(W32GetUserSessionState(a1) + 43544);
  LockRefactorStagingAssertOwned(&v18);
  UserSessionState = W32GetUserSessionState(v2);
  v5 = UserAddAtomToAtomTableEx(*(_QWORD *)(UserSessionState + 42584), a1, 0LL, 2LL);
  if ( !v5 )
  {
    return 0xFFFFFFFFLL;
  }
  v7 = 0;
  if ( *(int *)(W32GetUserSessionState(v4) + 42592) > 0 )
  {
    v9 = 0LL;
    do
    {
      if ( *(_WORD *)(W32GetUserSessionState(v8) + v9 + 42596) == v5 )
      {
        break;
      }
      ++v7;
      v9 += 2LL;
    }
    while ( v7 < *(_DWORD *)(W32GetUserSessionState(v8) + 42592) );
  }
  if ( v7 == *(_DWORD *)(W32GetUserSessionState(v8) + 42592) )
  {
    v7 = 0;
    if ( *(int *)(W32GetUserSessionState(v10) + 42592) > 0 )
    {
      v12 = 0LL;
      do
      {
        if ( !*(_WORD *)(W32GetUserSessionState(v11) + v12 + 42596) )
        {
          break;
        }
        ++v7;
        v12 += 2LL;
      }
      while ( v7 < *(_DWORD *)(W32GetUserSessionState(v11) + 42592) );
    }
    if ( v7 == *(_DWORD *)(W32GetUserSessionState(v11) + 42592) )
    {
      v14 = W32GetUserSessionState(v13);
      if ( v7 == 32 )
      {
        UserDeleteAtomFromAtomTable(*(_QWORD *)(v14 + 42584), v5);
        UserSetLastError(8);
        return 0xFFFFFFFFLL;
      }
      ++*(_DWORD *)(v14 + 42592);
    }
    *(_WORD *)(W32GetUserSessionState(v13) + 2LL * v7 + 42596) = v5;
    *(_DWORD *)(W32GetUserSessionState(v15) + 4LL * v7 + 42660) = 0;
    *(_DWORD *)(W32GetUserSessionState(v16) + 4LL * v7 + 42788) = 0;
  }
  else
  {
    v17 = W32GetUserSessionState(v10);
    UserDeleteAtomFromAtomTable(*(_QWORD *)(v17 + 42584), v5);
  }
  return (unsigned int)v7;
}
