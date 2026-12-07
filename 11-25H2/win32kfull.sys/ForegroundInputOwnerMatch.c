/*
 * XREFs of ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 * Callers:
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     NtUserOpenClipboard
 *     NtUserSetClipboardData
 * Callees:
 *     ?IsSameAppContainer@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 */

__int64 __fastcall ForegroundInputOwnerMatch(const struct tagTHREADINFO *a1, __int64 a2)
{
  int v2; // ebp
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbp
  __int64 UserSessionState; // rax

  v2 = a2;
  v6 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064) + 120LL) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20064) + 120LL) + 464LL);
  }
  else
  {
    v7 = 0LL;
  }
  v9 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20064);
  if ( *(_QWORD *)(v9 + 112) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8) + 20064) + 112LL) + 464LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *((_QWORD *)a1 + 58);
  if ( v7 != v11 && v10 != v11 )
  {
    if ( !v2 )
    {
      return 0LL;
    }
    v12 = v11 + 296;
    v13 = -v11;
    v14 = v12 & -(__int64)(v13 != 0);
    if ( !*(_DWORD *)(v14 + 4) )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(v13, v8);
    if ( !UIPrivilegeIsolation::IsSameAppContainer(*(_QWORD *)(UserSessionState + 20064), v14, 0)
      && (!v7
       || !UIPrivilegeIsolation::IsSameAppContainer(
             v7 + 296,
             (*((_QWORD *)a1 + 58) + 296LL) & -(__int64)(*((_QWORD *)a1 + 58) != 0LL),
             0)) )
    {
      if ( v10 )
      {
        LOBYTE(v6) = UIPrivilegeIsolation::IsSameAppContainer(
                       v10 + 296,
                       (*((_QWORD *)a1 + 58) + 296LL) & -(__int64)(*((_QWORD *)a1 + 58) != 0LL),
                       0);
        return v6;
      }
      return 0LL;
    }
  }
  return 1LL;
}
