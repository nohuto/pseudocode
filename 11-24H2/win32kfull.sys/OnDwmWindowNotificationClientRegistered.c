/*
 * XREFs of ?OnDwmWindowNotificationClientRegistered@@YAJH@Z
 * Callers:
 *     NtUserDwmWindowNotificationsEnabled
 * Callees:
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?SendNormalToDwm@CHECKPOINT@@QEAAXPEBUtagWND@@@Z
 *     DwmAsyncChildStyleChange
 *     DwmAsyncNotifyForegroundChange
 *     DwmAsyncWindowNotificationsStateSynced
 */

__int64 __fastcall OnDwmWindowNotificationClientRegistered(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  void *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *i; // rsi
  __int64 v10; // rdi
  int v11; // ebx
  void *v12; // rax
  __int64 v13; // rdi
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  void *v17; // rax
  CHECKPOINT *v18; // rax
  void *v19; // rax
  __int64 UserSessionState; // rax

  if ( (_DWORD)a1 )
  {
    v1 = *(_QWORD *)(W32GetUserSessionState(a1) + 20328);
    *(_DWORD *)(v1 + 48) |= 0x400u;
    if ( *(_QWORD *)(W32GetUserSessionState(v1) + 20064) )
    {
      v2 = *(_QWORD *)(W32GetUserSessionState(v2) + 20064);
      if ( *(_QWORD *)(v2 + 144) )
      {
        v3 = *(_QWORD *)(W32GetUserSessionState(v2) + 20064);
        v4 = **(_QWORD **)(v3 + 144);
        v6 = (void *)ReferenceDwmApiPort(v3, v5);
        DwmAsyncNotifyForegroundChange(v6, v4);
      }
    }
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 20328) + 8LL) + 24LL);
    for ( i = *(__int64 **)(v8 + 112); i; i = (__int64 *)i[11] )
    {
      v10 = *i;
      v11 = *(_DWORD *)(i[5] + 28);
      v12 = (void *)ReferenceDwmApiPort(v8, v7);
      DwmAsyncChildStyleChange(v12, v10, -16, v11);
      v13 = *i;
      v14 = *(_DWORD *)(i[5] + 24);
      v17 = (void *)ReferenceDwmApiPort(v16, v15);
      DwmAsyncChildStyleChange(v17, v13, -20, v14);
      v18 = CHECKPOINT::Get((const struct tagWND *)i);
      if ( v18 )
      {
        CHECKPOINT::SendNormalToDwm(v18, (const struct tagWND *)i);
      }
    }
    v19 = (void *)ReferenceDwmApiPort(v8, v7);
    DwmAsyncWindowNotificationsStateSynced(v19);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(a1);
    *(_DWORD *)(*(_QWORD *)(UserSessionState + 20328) + 48LL) &= ~0x400u;
  }
  return 0LL;
}
