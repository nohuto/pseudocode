/*
 * XREFs of ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 * Callers:
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     NtUserOpenClipboard
 *     NtUserSetClipboardData
 * Callees:
 *     ?IsSameAppContainer@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 */

__int64 __fastcall ForegroundInputOwnerMatch(const struct tagTHREADINFO *a1, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 UserSessionState; // rax

  v5 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 20064) + 120LL) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4) + 20064) + 120LL) + 464LL);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(v4) + 20064);
  if ( *(_QWORD *)(v7 + 112) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7) + 20064) + 112LL) + 464LL);
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *((_QWORD *)a1 + 58);
  if ( v6 != v9 && v8 != v9 )
  {
    if ( !a2 )
    {
      return 0LL;
    }
    v10 = v9 + 296;
    v11 = -v9;
    v12 = v10 & -(__int64)(v11 != 0);
    if ( !*(_DWORD *)(v12 + 4) )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(v11);
    if ( !UIPrivilegeIsolation::IsSameAppContainer(*(_QWORD *)(UserSessionState + 20064), v12, 0)
      && (!v6
       || !UIPrivilegeIsolation::IsSameAppContainer(
             v6 + 296,
             (*((_QWORD *)a1 + 58) + 296LL) & -(__int64)(*((_QWORD *)a1 + 58) != 0LL),
             0)) )
    {
      if ( v8 )
      {
        LOBYTE(v5) = UIPrivilegeIsolation::IsSameAppContainer(
                       v8 + 296,
                       (*((_QWORD *)a1 + 58) + 296LL) & -(__int64)(*((_QWORD *)a1 + 58) != 0LL),
                       0);
        return v5;
      }
      return 0LL;
    }
  }
  return 1LL;
}
