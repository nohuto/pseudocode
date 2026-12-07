/*
 * XREFs of RedirectDCEs
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     SetRedirectedWindow
 *     UnsetLayeredWindow
 * Callees:
 *     UpdateRedirectedDCE
 */

__int64 __fastcall RedirectDCEs(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax

  UserSessionState = W32GetUserSessionState(a1);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v4 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v3) + 44480) + 24LL);
  if ( v4 != (__int64 *)(*(_QWORD *)(W32GetUserSessionState(v5) + 44480) + 24LL) )
  {
    while ( 1 )
    {
      v7 = *((_DWORD *)v4 + 12);
      if ( (v7 & 0x4400800) != 0 )
      {
        goto LABEL_10;
      }
      v8 = v4[10];
      if ( !v8 || (v7 & 0x1000) == 0 )
      {
        goto LABEL_10;
      }
      v6 = *(_QWORD *)(a1 + 24);
      v9 = 0LL;
      if ( v6 )
      {
        v10 = *(_QWORD *)(v6 + 8);
        if ( v10 )
        {
          v9 = *(_QWORD *)(v10 + 24);
        }
      }
      if ( a1 != v9 )
      {
        break;
      }
      if ( a1 == v8 )
      {
        goto LABEL_15;
      }
LABEL_10:
      v4 = (__int64 *)*v4;
      v6 = *(_QWORD *)(W32GetUserSessionState(v6) + 44480) + 24LL;
      if ( v4 == (__int64 *)v6 )
      {
        goto LABEL_11;
      }
    }
    while ( a1 != v8 )
    {
      v6 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) & 0x2FFF;
      if ( (_DWORD)v6 == 669 )
      {
        goto LABEL_10;
      }
      v8 = *(_QWORD *)(v8 + 104);
    }
LABEL_15:
    UpdateRedirectedDCE((tagDCE *)v4, 0);
    goto LABEL_10;
  }
LABEL_11:
  v11 = W32GetUserSessionState(v6);
  return GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v11 + 44480) + 48LL));
}
