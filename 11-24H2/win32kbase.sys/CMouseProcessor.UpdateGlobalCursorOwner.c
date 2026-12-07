/*
 * XREFs of ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     UpdateGlobalCursorOwner
 * Callees:
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     ?SetSystemPendingMouseMoveData@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionUpdateCursorOnMouseMove
 *     EtwTraceWakePump
 *     IsPostIAMShellHookMessageExSupported
 *     IsSetPointerSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostIAMShellHookMessageEx
 *     SetPointer
 *     SetWakeBit
 *     zzzUpdateCursorImage
 */

void __fastcall CMouseProcessor::UpdateGlobalCursorOwner(
        CMouseProcessor *this,
        const struct CInputDest *a2,
        const struct tagPOINT *a3)
{
  struct tagWND *UserWindow; // rax
  __int64 *v7; // rbx
  __int64 updated; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rbx
  unsigned int v33; // r9d
  char v34; // di

  if ( !*(_DWORD *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5873);
  }
  UserWindow = CInputDest::GetUserWindow(a2);
  v7 = (__int64 *)UserWindow;
  if ( UserWindow )
  {
    updated = ApiSetEditionUpdateCursorOnMouseMove((__int64)UserWindow, (__int64)*a3);
    v9 = v7[2];
    v10 = (_QWORD *)updated;
    v11 = *(_QWORD *)(v9 + 472);
    if ( v11 != *(_QWORD *)(W32GetUserSessionState(v9, v12, v13) + 20360) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20360) )
      {
        v18 = *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 20360);
        if ( *(_QWORD *)(v18 + 128) )
        {
          UserSessionState = W32GetUserSessionState(v18, v17, v19);
          CMouseProcessor::SetSystemPendingMouseMoveData(this, *(struct tagQ **)(UserSessionState + 20360));
          v24 = W32GetUserSessionState(v22, v21, v23);
          EtwTraceWakePump(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 20360) + 128LL) + 16LL), 0LL, 0);
          v28 = *(_QWORD *)(W32GetUserSessionState(v26, v25, v27) + 20360);
          *(_DWORD *)(v28 + 500) |= 0x20u;
          v31 = W32GetUserSessionState(v28, v29, v30);
          SetWakeBit(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 20360) + 128LL) + 16LL), 2u);
        }
        if ( v10 && *v10 != *v7 )
        {
          if ( (int)IsPostIAMShellHookMessageExSupported() >= 0 )
          {
            PostIAMShellHookMessageEx(v7[3], 0x27u, *v7);
          }
          v32 = v10[3];
          v18 = 960LL;
          v33 = *(_DWORD *)(v32 + 48);
          if ( (v33 & 0x3C0) != 0 )
          {
            CBaseProcessor::PostQEventWork(960LL, **(_QWORD **)(v32 + 192), 1LL, v33, *(int *)(v32 + 200), 960LL);
            *(_DWORD *)(v32 + 48) &= 0xFFFFFC3F;
          }
        }
      }
      *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 20360) = v11;
      zzzUpdateCursorImage();
      W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 566, 0);
      if ( !*((_BYTE *)this + 4536) || (v34 = 1, !*((_BYTE *)this + 4537)) )
      {
        v34 = 0;
      }
      *((_WORD *)this + 2268) = 0;
      W32ReleasePushLockExclusiveEx((CMouseProcessor *)((char *)this + 4528), 0);
      if ( v34 )
      {
        if ( (int)IsSetPointerSupported() >= 0 )
        {
          SetPointer(1u);
        }
      }
    }
  }
}
