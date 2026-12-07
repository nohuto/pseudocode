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

__int64 __fastcall ChangeRedirectionParentInDCEs(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v7 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 44480) + 24LL);
  v10 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 44480) + 24LL;
  if ( v7 != (__int64 *)v10 )
  {
    while ( 1 )
    {
      v12 = *((unsigned int *)v7 + 12);
      if ( (v7[6] & 0x4404800) != 0x4000 )
      {
        goto LABEL_10;
      }
      v10 = v7[10];
      if ( !v10 || (v12 & 0x1000) == 0 )
      {
        goto LABEL_10;
      }
      v12 = *(_QWORD *)(a1 + 24);
      v13 = 0LL;
      if ( v12 )
      {
        v14 = *(_QWORD *)(v12 + 8);
        if ( v14 )
        {
          v13 = *(_QWORD *)(v14 + 24);
        }
      }
      if ( a1 != v13 )
      {
        break;
      }
      if ( a1 == v10 )
      {
        goto LABEL_15;
      }
LABEL_10:
      v7 = (__int64 *)*v7;
      v11 = *(_QWORD *)(W32GetUserSessionState(v12, v10) + 44480) + 24LL;
      if ( v7 == (__int64 *)v11 )
      {
        goto LABEL_11;
      }
    }
    while ( a1 != v10 )
    {
      v12 = *(_WORD *)(*(_QWORD *)(v10 + 40) + 42LL) & 0x2FFF;
      if ( (_DWORD)v12 == 669 )
      {
        goto LABEL_10;
      }
      v10 = *(_QWORD *)(v10 + 104);
    }
LABEL_15:
    UpdateRedirectedDCE((tagDCE *)v7, v2);
    goto LABEL_10;
  }
LABEL_11:
  v15 = W32GetUserSessionState(v11, v10);
  return GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v15 + 44480) + 48LL));
}
