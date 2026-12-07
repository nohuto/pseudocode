/*
 * XREFs of UnredirectDCEs
 * Callers:
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     UnsetRedirectedWindow
 * Callees:
 *     ChangeRedirectionParentInDCEs
 *     GetStyleWindow
 *     UpdateRedirectedDCE
 */

__int64 __fastcall UnredirectDCEs(__int64 a1)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  tagDCE *i; // rdi
  __int64 v7; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r9

  if ( !GetStyleWindow(a1, 2848) )
  {
    UserSessionState = W32GetUserSessionState(v2);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    v5 = *(_QWORD *)(W32GetUserSessionState(v4) + 44480);
    for ( i = *(tagDCE **)(v5 + 24); ; i = *(tagDCE **)i )
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v5) + 44480) + 24LL;
      if ( i == (tagDCE *)v5 )
      {
        v7 = W32GetUserSessionState(v5);
        return GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v7 + 44480) + 48LL));
      }
      if ( (*((_DWORD *)i + 12) & 0x4400800) == 0 )
      {
        v9 = *((_QWORD *)i + 10);
        if ( v9 )
        {
          v5 = *(_QWORD *)(a1 + 24);
          v10 = 0LL;
          if ( v5 )
          {
            v11 = *(_QWORD *)(v5 + 8);
            if ( v11 )
            {
              v10 = *(_QWORD *)(v11 + 24);
            }
          }
          if ( a1 == v10 )
          {
            if ( a1 != v9 )
            {
              continue;
            }
          }
          else
          {
            while ( a1 != v9 )
            {
              v5 = *(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF;
              if ( (_DWORD)v5 == 669 )
              {
                goto LABEL_4;
              }
              v9 = *(_QWORD *)(v9 + 104);
            }
          }
          if ( (*((_DWORD *)i + 12) & 0x1002) != 2 )
          {
            UpdateRedirectedDCE(i, 0);
          }
        }
      }
LABEL_4:
      ;
    }
  }
  return ChangeRedirectionParentInDCEs(a1, 0);
}
