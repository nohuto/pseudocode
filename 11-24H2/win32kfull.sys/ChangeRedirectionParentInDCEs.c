/*
 * XREFs of ChangeRedirectionParentInDCEs
 * Callers:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     RecreateRedirectionBitmap
 *     UnredirectDCEs
 * Callees:
 *     UpdateRedirectedDCE
 */

__int64 __fastcall ChangeRedirectionParentInDCEs(__int64 a1, int a2)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax

  UserSessionState = W32GetUserSessionState(a1);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v6 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v5) + 44480) + 24LL);
  if ( v6 != (__int64 *)(*(_QWORD *)(W32GetUserSessionState(v7) + 44480) + 24LL) )
  {
    while ( 1 )
    {
      v9 = *((unsigned int *)v6 + 12);
      if ( (v6[6] & 0x4404800) != 0x4000 )
      {
        goto LABEL_10;
      }
      v10 = v6[10];
      if ( !v10 || (v9 & 0x1000) == 0 )
      {
        goto LABEL_10;
      }
      v9 = *(_QWORD *)(a1 + 24);
      v11 = 0LL;
      if ( v9 )
      {
        v12 = *(_QWORD *)(v9 + 8);
        if ( v12 )
        {
          v11 = *(_QWORD *)(v12 + 24);
        }
      }
      if ( a1 != v11 )
      {
        break;
      }
      if ( a1 == v10 )
      {
        goto LABEL_15;
      }
LABEL_10:
      v6 = (__int64 *)*v6;
      v8 = *(_QWORD *)(W32GetUserSessionState(v9) + 44480) + 24LL;
      if ( v6 == (__int64 *)v8 )
      {
        goto LABEL_11;
      }
    }
    while ( a1 != v10 )
    {
      v9 = *(_WORD *)(*(_QWORD *)(v10 + 40) + 42LL) & 0x2FFF;
      if ( (_DWORD)v9 == 669 )
      {
        goto LABEL_10;
      }
      v10 = *(_QWORD *)(v10 + 104);
    }
LABEL_15:
    UpdateRedirectedDCE((tagDCE *)v6, a2);
    goto LABEL_10;
  }
LABEL_11:
  v13 = W32GetUserSessionState(v8);
  return GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v13 + 44480) + 48LL));
}
