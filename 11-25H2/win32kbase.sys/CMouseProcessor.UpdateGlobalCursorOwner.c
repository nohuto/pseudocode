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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *v9; // rbx
  __int64 updated; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r9
  __int64 v33; // rbx
  unsigned int v34; // r9d
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  char v39; // di
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9

  if ( !*(_DWORD *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6007);
  }
  UserWindow = CInputDest::GetUserWindow(a2);
  v9 = (__int64 *)UserWindow;
  if ( UserWindow )
  {
    updated = ApiSetEditionUpdateCursorOnMouseMove((__int64)UserWindow, (__int64)*a3, v7, v8);
    v11 = v9[2];
    v12 = (_QWORD *)updated;
    v13 = *(_QWORD *)(v11 + 472);
    if ( v13 != *(_QWORD *)(W32GetUserSessionState(v11, v14) + 20360) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20360) )
      {
        v18 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20360);
        if ( *(_QWORD *)(v18 + 128) )
        {
          UserSessionState = W32GetUserSessionState(v18, v17);
          CMouseProcessor::SetSystemPendingMouseMoveData(this, *(struct tagQ **)(UserSessionState + 20360));
          v24 = W32GetUserSessionState(v23, v22);
          EtwTraceWakePump(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 20360) + 128LL) + 16LL), 0LL, 0);
          v27 = *(_QWORD *)(W32GetUserSessionState(v26, v25) + 20360);
          *(_DWORD *)(v27 + 500) |= 0x20u;
          v29 = W32GetUserSessionState(v27, v28);
          SetWakeBit(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 20360) + 128LL) + 16LL), 2LL, v30, v31);
        }
        if ( v12 && *v12 != *v9 )
        {
          if ( (int)IsPostIAMShellHookMessageExSupported(v18, v17, v19, v20) >= 0 )
          {
            PostIAMShellHookMessageEx(v9[3], 39LL, *v9, v32);
          }
          v33 = v12[3];
          v18 = 960LL;
          v34 = *(_DWORD *)(v33 + 48);
          if ( (v34 & 0x3C0) != 0 )
          {
            CBaseProcessor::PostQEventWork(960LL, **(_QWORD **)(v33 + 192), 1u, v34, *(int *)(v33 + 200), 960LL);
            *(_DWORD *)(v33 + 48) &= 0xFFFFFC3F;
          }
        }
      }
      *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20360) = v13;
      zzzUpdateCursorImage(v36, v35, v37, v38);
      W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 567, 0);
      if ( !*((_BYTE *)this + 4544) || (v39 = 1, !*((_BYTE *)this + 4545)) )
      {
        v39 = 0;
      }
      *((_WORD *)this + 2272) = 0;
      W32ReleasePushLockExclusiveEx((CMouseProcessor *)((char *)this + 4536), 0);
      if ( v39 )
      {
        if ( (int)IsSetPointerSupported(v41, v40, v42, v43) >= 0 )
        {
          SetPointer(1LL, v44, v45, v46);
        }
      }
    }
  }
}
