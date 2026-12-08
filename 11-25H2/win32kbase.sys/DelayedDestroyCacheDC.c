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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 *v14; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rax

  v2 = a1;
  v3 = 1;
  W32GetUserSessionState(a1, a2);
  GreLockVisRgn();
  v6 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 44480);
  v7 = *(__int64 **)(v6 + 24);
  v9 = *(_QWORD *)(W32GetUserSessionState(v8, v6) + 44480) + 24LL;
  if ( v7 != (__int64 *)v9 )
  {
    while ( 1 )
    {
      v13 = *((_DWORD *)v7 + 12);
      v14 = (__int64 *)*v7;
      if ( v13 < 0 )
      {
        break;
      }
      if ( (v13 & 0x400000) != 0 )
      {
        goto LABEL_6;
      }
LABEL_7:
      v7 = v14;
      v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 44480) + 24LL;
      if ( v14 == (__int64 *)v10 )
      {
        if ( !v3 )
        {
          goto LABEL_9;
        }
        goto LABEL_14;
      }
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
    if ( CurrentProcessWin32Process )
    {
      v9 = -*(_QWORD *)CurrentProcessWin32Process;
      v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v11;
    }
    if ( v7[8] != CurrentProcessWin32Process )
    {
      goto LABEL_7;
    }
    if ( !v2 )
    {
      v3 = 0;
      goto LABEL_7;
    }
LABEL_6:
    DestroyCacheDC(v7, v7[2], v11, v12);
    goto LABEL_7;
  }
LABEL_14:
  v16 = PsGetCurrentProcessWin32Process(v10);
  if ( v16 )
  {
    v10 = -*(_QWORD *)v16;
    v9 = -(__int64)(*(_QWORD *)v16 != 0LL);
    v16 &= v9;
  }
  *(_DWORD *)(v16 + 12) &= ~0x200u;
LABEL_9:
  W32GetUserSessionState(v10, v9);
  GreUnlockVisRgn();
}
