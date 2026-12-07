/*
 * XREFs of DelayedDestroyCacheDC
 * Callers:
 *     _GetDCEx
 *     CleanupGDI
 *     DestroyProcessInfo
 * Callees:
 *     DestroyCacheDC
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 */

void __fastcall DelayedDestroyCacheDC(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v3; // esi
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 *v15; // rdi
  __int64 v16; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rax

  v2 = a1;
  v3 = 1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 44480);
  v8 = *(__int64 **)(v7 + 24);
  v10 = *(_QWORD *)(W32GetUserSessionState(v9, v7) + 44480) + 24LL;
  if ( v8 != (__int64 *)v10 )
  {
    while ( 1 )
    {
      v14 = *((_DWORD *)v8 + 12);
      v15 = (__int64 *)*v8;
      if ( v14 < 0 )
      {
        break;
      }
      if ( (v14 & 0x400000) != 0 )
      {
        goto LABEL_6;
      }
LABEL_7:
      v8 = v15;
      v11 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 44480) + 24LL;
      if ( v15 == (__int64 *)v11 )
      {
        if ( !v3 )
        {
          goto LABEL_9;
        }
        goto LABEL_14;
      }
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
    if ( CurrentProcessWin32Process )
    {
      v10 = -*(_QWORD *)CurrentProcessWin32Process;
      v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v12;
    }
    if ( v8[8] != CurrentProcessWin32Process )
    {
      goto LABEL_7;
    }
    if ( !v2 )
    {
      v3 = 0;
      goto LABEL_7;
    }
LABEL_6:
    DestroyCacheDC(v8, v8[2], v12, v13);
    goto LABEL_7;
  }
LABEL_14:
  v18 = PsGetCurrentProcessWin32Process(v11);
  if ( v18 )
  {
    v11 = -*(_QWORD *)v18;
    v10 = -(__int64)(*(_QWORD *)v18 != 0LL);
    v18 &= v10;
  }
  *(_DWORD *)(v18 + 12) &= ~0x200u;
LABEL_9:
  v16 = W32GetUserSessionState(v11, v10);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v16 + 44480) + 48LL));
}
