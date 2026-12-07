/*
 * XREFs of ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     xxxHardErrorControl
 *     xxxSetThreadDesktop
 *     xxxSwitchDesktop
 * Callees:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?CheckTransferState@tagQ@@AEAAKPEAUtagTHREADINFO@@PEQ1@PEAUtagWND@@_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ClearDelegationCapture
 *     EditionUpdateRawMouseMode
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsInsideMenuLoop
 *     LockCaptureWindow
 *     LockQCursor
 *     UnlockCaptureWindow
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

void __fastcall tagQ::zzzAttachToQueue(tagQ *this, struct tagTHREADINFO *a2, struct tagQ *a3, char a4)
{
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // edx
  int v14; // eax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // r15
  char v21; // r12
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  struct tagQMSG *v27; // rcx
  __int64 v28; // [rsp+28h] [rbp-70h]
  _QWORD v29[2]; // [rsp+60h] [rbp-38h] BYREF

  v8 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 144, a4) - 1;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      tagQ::SetActiveWindow((__int64)this, *(_QWORD *)(*((_QWORD *)a2 + 59) + 144LL));
      tagQ::SetActiveWindow(*((_QWORD *)a2 + 59), 0LL);
      v9 = *((_QWORD *)a2 + 59);
      v10 = *(_QWORD *)(v9 + 408);
      if ( v10 )
      {
        if ( *(struct tagTHREADINFO **)(v10 + 16) == a2 && !*((_QWORD *)this + 51) )
        {
          *(_OWORD *)((char *)this + 408) = *(_OWORD *)(v9 + 408);
          *(_OWORD *)((char *)this + 424) = *(_OWORD *)(v9 + 424);
          *(_OWORD *)((char *)this + 440) = *(_OWORD *)(v9 + 440);
          *(_OWORD *)((char *)this + 456) = *(_OWORD *)(v9 + 456);
          *(_OWORD *)((char *)this + 472) = *(_OWORD *)(v9 + 472);
          *(_QWORD *)(*((_QWORD *)a2 + 59) + 408LL) = 0LL;
        }
      }
    }
  }
  else
  {
    CancelInputState(a2, 0LL);
  }
  v11 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 136, a4) - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      tagQ::LockFocusWnd((__int64)this, *(_QWORD *)(*((_QWORD *)a2 + 59) + 136LL), 0LL);
      tagQ::UnlockFocusWnd(*((_QWORD *)a2 + 59));
    }
  }
  else
  {
    CancelInputState(a2, 1LL);
  }
  ClearDelegationCapture(*((_QWORD *)a2 + 59));
  ClearDelegationCapture((__int64)this);
  v12 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 128, a4) - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      LockCaptureWindow(this, *(struct tagWND **)(*((_QWORD *)a2 + 59) + 128LL));
      UnlockCaptureWindow(*((_QWORD *)a2 + 59));
      EditionUpdateRawMouseMode((__int64)this);
      v13 = *((_DWORD *)this + 125);
      *((_DWORD *)this + 43) = *(_DWORD *)(*((_QWORD *)a2 + 59) + 172LL);
      *((_DWORD *)this + 125) = v13 ^ (*(_DWORD *)(*((_QWORD *)a2 + 59) + 500LL) ^ v13) & 0x100000;
    }
  }
  else
  {
    CancelInputState(a2, 2LL);
  }
  v14 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 152, a4) - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
    {
      goto LABEL_25;
    }
    v29[0] = (char *)this + 152;
    v15 = *(WPP_TRACE_CONTROL_BLOCK **)(*((_QWORD *)a2 + 59) + 152LL);
    goto LABEL_24;
  }
  v16 = *((_QWORD *)this + 18);
  if ( v16 )
  {
    if ( *((_QWORD *)this + 19) )
    {
      v15 = *(WPP_TRACE_CONTROL_BLOCK **)(*((_QWORD *)a2 + 59) + 152LL);
      if ( v15 )
      {
        if ( *(WPP_TRACE_CONTROL_BLOCK **)(v16 + 88) == v15 )
        {
          v29[0] = (char *)this + 152;
LABEL_24:
          v29[1] = v15;
          HMAssignmentLock((__int64)v29, 0LL);
          HMAssignmentUnlock(*((_QWORD *)a2 + 59) + 152LL);
        }
      }
    }
  }
LABEL_25:
  if ( a2 == *(struct tagTHREADINFO **)(*((_QWORD *)a2 + 59) + 88LL) )
  {
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v17 = *((_QWORD *)a2 + 59);
      if ( (*(_DWORD *)(v17 + 500) & 0x20) != 0 )
      {
        UIPrivilegeIsolation::SourceSecurityIdentityStorage::EnsureValid(v17 + 280);
        v18 = *((_QWORD *)a2 + 59);
        *((_OWORD *)this + 13) = *(_OWORD *)(v18 + 208);
        *((_OWORD *)this + 14) = *(_OWORD *)(v18 + 224);
        *((_OWORD *)this + 15) = *(_OWORD *)(v18 + 240);
        *((_OWORD *)this + 16) = *(_OWORD *)(v18 + 256);
        *((_OWORD *)this + 17) = *(_OWORD *)(v18 + 272);
        *((_OWORD *)this + 18) = *(_OWORD *)(v18 + 288);
        *((_QWORD *)this + 38) = *(_QWORD *)(v18 + 304);
      }
    }
    *((_DWORD *)this + 125) ^= (*(_DWORD *)(*((_QWORD *)a2 + 59) + 500LL) ^ *((_DWORD *)this + 125)) & 0xFFEFFFFF;
    if ( !(unsigned int)IsInsideMenuLoop((__int64)a2) )
    {
      v19 = (unsigned int)v19 & 0xFFFFFFBF;
      *((_DWORD *)this + 125) = v19;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PtiCurrent((__int64)WPP_GLOBAL_Control, v19);
      UserSessionState = W32GetUserSessionState(v22);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(UserSessionState + 56744),
        4u,
        v28,
        0x2Cu,
        (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
    }
    *(_QWORD *)(*((_QWORD *)a2 + 59) + 88LL) = 0LL;
  }
  v24 = *(_QWORD *)(W32GetUserSessionState(v15) + 37440);
  if ( v24 && a2 == *(struct tagTHREADINFO **)(v24 + 16) )
  {
    LockQCursor(this, *(struct tagCURSOR **)(*((_QWORD *)a2 + 59) + 488LL));
  }
  *((_DWORD *)this + 124) += *((_DWORD *)a2 + 200);
  *((_QWORD *)this + 14) = a2;
  *((_QWORD *)this + 15) = a2;
  tagQ::RecalcUIPI((__int64)this, (__int64)a2, 1LL);
  v25 = tagTHREADINFO::AssignQueue((__int64)a2, (__int64)this);
  v26 = v25;
  if ( (struct tagQ *)v25 != a3 )
  {
    v27 = *(struct tagQMSG **)(v25 + 40);
    *(_QWORD *)(v25 + 40) = 0LL;
    *(_QWORD *)(v25 + 48) = 0LL;
    *(_QWORD *)(v25 + 72) = 0LL;
    *(_DWORD *)(v25 + 56) = 0;
    RedistributeInput(v27, (struct tagQ *)v25, 0LL);
    zzzDestroyQueue(v26, (__int64)a2);
  }
}
