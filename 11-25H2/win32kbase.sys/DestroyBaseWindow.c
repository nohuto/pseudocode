/*
 * XREFs of DestroyBaseWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteBaseWindowProperties@@YAXPEAUtagBWND@@@Z
 *     ?UnreferenceMsgDataExternal@CTouchProcessor@@QEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     _guard_dispatch_icall
 *     CleanupInputDelegation
 *     GreDeleteFastMutex
 *     HandleBaseWindowDestruction
 *     HMDestroyObject
 */

__int64 __fastcall DestroyBaseWindow(struct tagBWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  void (__fastcall *v7)(struct tagBWND *); // rax
  char **v8; // rsi
  char *v9; // rdi
  __int64 v10; // rax
  __int64 UserSessionState; // rax
  char *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  char *v15; // rcx

  *((_DWORD *)a1 + 7) |= 0x80u;
  if ( *((_DWORD *)a1 + 18) )
  {
    CleanupInputDelegation((int *)a1, a2, a3);
  }
  v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48);
  v7 = *(void (__fastcall **)(struct tagBWND *))(v5 + 7280);
  if ( v7 )
  {
    v7(a1);
  }
  if ( *((_QWORD *)a1 + 10) )
  {
    DeleteBaseWindowProperties(a1, v5);
    GreDeleteFastMutex(*((char **)a1 + 10));
    *((_QWORD *)a1 + 10) = 0LL;
  }
  v8 = (char **)((char *)a1 + 96);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == (char *)v8 )
    {
      break;
    }
    if ( *((char ***)v9 + 1) != v8 || (v10 = *(_QWORD *)v9, *(char **)(*(_QWORD *)v9 + 8LL) != v9) )
    {
      __fastfail(3u);
    }
    *v8 = (char *)v10;
    *(_QWORD *)(v10 + 8) = v8;
    UserSessionState = W32GetUserSessionState(v6, v5);
    CTouchProcessor::UnreferenceMsgDataExternal(
      *(PERESOURCE **)(UserSessionState + 3256),
      *((_QWORD *)v9 + 2),
      7,
      (__int64)v9);
    GreDeleteFastMutex(v9);
  }
  v12 = (char *)*((_QWORD *)a1 + 15);
  if ( v12 )
  {
    GreDeleteFastMutex(v12);
    *((_QWORD *)a1 + 15) = 0LL;
  }
  HandleBaseWindowDestruction((__int64)a1);
  v15 = (char *)*((_QWORD *)a1 + 17);
  if ( v15 )
  {
    GreDeleteFastMutex(v15);
    *((_QWORD *)a1 + 17) = 0LL;
  }
  *((_QWORD *)a1 + 7) = 0LL;
  return HMDestroyObject((int *)a1, v13, v14);
}
