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
  __int64 v13; // rdx
  __int64 v14; // rdx
  int v15; // edx
  int v16; // eax
  __int64 v17; // rdx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // r15
  char v22; // r12
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rbx
  struct tagQMSG *v29; // rcx
  __int64 v30; // [rsp+28h] [rbp-70h]
  _QWORD v31[2]; // [rsp+60h] [rbp-38h] BYREF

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
    CancelInputState(a2, 0);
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
    CancelInputState(a2, 1);
  }
  ClearDelegationCapture(*((_QWORD *)a2 + 59));
  ClearDelegationCapture((__int64)this);
  v12 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 128, a4) - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      LockCaptureWindow(this, *(struct tagWND **)(*((_QWORD *)a2 + 59) + 128LL));
      UnlockCaptureWindow(*((_QWORD *)a2 + 59), v13);
      EditionUpdateRawMouseMode((__int64)this, v14);
      v15 = *((_DWORD *)this + 125);
      *((_DWORD *)this + 43) = *(_DWORD *)(*((_QWORD *)a2 + 59) + 172LL);
      *((_DWORD *)this + 125) = v15 ^ (*(_DWORD *)(*((_QWORD *)a2 + 59) + 500LL) ^ v15) & 0x100000;
    }
  }
  else
  {
    CancelInputState(a2, 2);
  }
  v16 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 152, a4) - 1;
  if ( v16 )
  {
    if ( v16 != 1 )
    {
      goto LABEL_25;
    }
    v31[0] = (char *)this + 152;
    v18 = *(WPP_TRACE_CONTROL_BLOCK **)(*((_QWORD *)a2 + 59) + 152LL);
    goto LABEL_24;
  }
  v17 = *((_QWORD *)this + 18);
  if ( v17 )
  {
    if ( *((_QWORD *)this + 19) )
    {
      v18 = *(WPP_TRACE_CONTROL_BLOCK **)(*((_QWORD *)a2 + 59) + 152LL);
      if ( v18 )
      {
        if ( *(WPP_TRACE_CONTROL_BLOCK **)(v17 + 88) == v18 )
        {
          v31[0] = (char *)this + 152;
LABEL_24:
          v31[1] = v18;
          HMAssignmentLock((__int64)v31, 0LL);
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
      v19 = *((_QWORD *)a2 + 59);
      if ( (*(_DWORD *)(v19 + 500) & 0x20) != 0 )
      {
        UIPrivilegeIsolation::SourceSecurityIdentityStorage::EnsureValid(v19 + 280);
        v20 = *((_QWORD *)a2 + 59);
        *((_OWORD *)this + 13) = *(_OWORD *)(v20 + 208);
        *((_OWORD *)this + 14) = *(_OWORD *)(v20 + 224);
        *((_OWORD *)this + 15) = *(_OWORD *)(v20 + 240);
        *((_OWORD *)this + 16) = *(_OWORD *)(v20 + 256);
        *((_OWORD *)this + 17) = *(_OWORD *)(v20 + 272);
        *((_OWORD *)this + 18) = *(_OWORD *)(v20 + 288);
        *((_QWORD *)this + 38) = *(_QWORD *)(v20 + 304);
      }
    }
    *((_DWORD *)this + 125) ^= (*(_DWORD *)(*((_QWORD *)a2 + 59) + 500LL) ^ *((_DWORD *)this + 125)) & 0xFFEFFFFF;
    if ( !(unsigned int)IsInsideMenuLoop((__int64)a2) )
    {
      v17 = (unsigned int)v17 & 0xFFFFFFBF;
      *((_DWORD *)this + 125) = v17;
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PtiCurrent();
      UserSessionState = W32GetUserSessionState(v24, v23);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(UserSessionState + 56744),
        4u,
        v30,
        0x2Cu,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
    }
    *(_QWORD *)(*((_QWORD *)a2 + 59) + 88LL) = 0LL;
  }
  v26 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 37440);
  if ( v26 && a2 == *(struct tagTHREADINFO **)(v26 + 16) )
  {
    LockQCursor(this, *(struct tagCURSOR **)(*((_QWORD *)a2 + 59) + 488LL));
  }
  *((_DWORD *)this + 124) += *((_DWORD *)a2 + 200);
  *((_QWORD *)this + 14) = a2;
  *((_QWORD *)this + 15) = a2;
  tagQ::RecalcUIPI((__int64)this, (__int64)a2, 1LL);
  v27 = tagTHREADINFO::AssignQueue((__int64)a2, (__int64)this);
  v28 = v27;
  if ( (struct tagQ *)v27 != a3 )
  {
    v29 = *(struct tagQMSG **)(v27 + 40);
    *(_QWORD *)(v27 + 40) = 0LL;
    *(_QWORD *)(v27 + 48) = 0LL;
    *(_QWORD *)(v27 + 72) = 0LL;
    *(_DWORD *)(v27 + 56) = 0;
    RedistributeInput(v29, (struct tagQ *)v27, 0LL);
    zzzDestroyQueue(v28, (__int64)a2);
  }
}
