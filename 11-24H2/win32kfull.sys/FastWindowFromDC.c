/*
 * XREFs of FastWindowFromDC
 * Callers:
 *     _ScrollDC
 * Callees:
 *     <none>
 */

__int64 __fastcall FastWindowFromDC(__int64 a1)
{
  __int64 v2; // rdi
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 **v7; // rcx
  __int64 *v8; // rdx
  __int64 v9; // rax
  __int64 *i; // rbx
  __int64 *v12; // rax
  __int64 ***v13; // rdi
  __int64 *v14; // rax

  v2 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v5 = W32GetUserSessionState(v4);
  if ( *(_QWORD *)(*(_QWORD *)(v5 + 44480) + 24LL) != *(_QWORD *)(v5 + 44480) + 24LL )
  {
    v7 = *(__int64 ***)(W32GetUserSessionState(v6) + 44480);
    v8 = v7[3];
    if ( v8[2] == a1 && (v8[6] & 0x401000) == 0x1000 )
    {
      v2 = v8[10];
    }
    goto LABEL_3;
  }
  v7 = *(__int64 ***)(W32GetUserSessionState(v6) + 44480);
  for ( i = v7[3]; ; i = (__int64 *)*i )
  {
    v7 = (__int64 **)(*(_QWORD *)(W32GetUserSessionState(v7) + 44480) + 24LL);
    if ( i == (__int64 *)v7 )
    {
      goto LABEL_3;
    }
    if ( i[2] == a1 )
    {
      break;
    }
  }
  if ( (i[6] & 0x401000) == 0x1000 )
  {
    v7 = *(__int64 ***)(W32GetUserSessionState(v7) + 44480);
    if ( v7[3] == i )
    {
LABEL_19:
      v2 = i[10];
      goto LABEL_3;
    }
    v12 = (__int64 *)*i;
    if ( (__int64 *)*i == i )
    {
      v13 = (__int64 ***)(i + 1);
    }
    else
    {
      if ( (__int64 *)v12[1] != i )
      {
        goto LABEL_20;
      }
      v13 = (__int64 ***)(i + 1);
      v7 = (__int64 **)i[1];
      if ( *v7 != i )
      {
        goto LABEL_20;
      }
      *v7 = v12;
      v12[1] = (__int64)v7;
    }
    v7 = (__int64 **)(*(_QWORD *)(W32GetUserSessionState(v7) + 44480) + 24LL);
    v14 = *v7;
    if ( (__int64 **)(*v7)[1] == v7 )
    {
      *i = (__int64)v14;
      *v13 = v7;
      v14[1] = (__int64)i;
      *v7 = i;
      goto LABEL_19;
    }
LABEL_20:
    __fastfail(3u);
  }
LABEL_3:
  v9 = W32GetUserSessionState(v7);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v9 + 44480) + 48LL));
  return v2;
}
