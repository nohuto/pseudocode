/*
 * XREFs of xxxTrackMouseMove
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?IsTooltipHittest@@YA_NPEAUtagWND@@I@Z
 *     ?ManualLock@?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAAXPEAUtagDESKTOP@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     _SetSystemTimer
 *     FindTimer
 *     GetActiveTrackPwnd
 *     PopAndFreeW32ThreadLock
 *     SetRITTimer
 *     xxxCancelMouseMoveTracking
 *     xxxHotTrack
 */

void __fastcall xxxTrackMouseMove(struct tagWND *a1, __int64 a2, int a3, _WORD *a4)
{
  unsigned int v5; // esi
  const struct tagWND *v6; // rdi
  int v7; // r14d
  ULONG_PTR v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *CompositionInputWindowUIOwner; // rax
  __int64 v12; // r15
  const struct tagWND *v13; // r13
  struct tagTHREADINFO *v14; // r15
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rcx
  struct tagQ *v17; // rdx
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct tagWND *ActiveTrackPwnd; // rdi
  unsigned int *v30; // rax
  struct tagTHREADINFO *v31; // rax
  __int64 v32; // rdx
  ULONG_PTR v33; // [rsp+48h] [rbp-19h] BYREF
  struct tagWND *v34; // [rsp+50h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+58h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+78h] [rbp+17h] BYREF
  __int64 v37; // [rsp+88h] [rbp+27h]

  BugCheckParameter3[2] = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v5 = a2;
  v6 = a1;
  v7 = 0;
  v37 = -1LL;
  v8 = *((_QWORD *)PtiCurrent((__int64)a1, a2) + 62);
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&v33, (__int64)v6);
  if ( a3 == 512 )
  {
    v10 = *(unsigned int *)(W32GetUserSessionState(v10) + 54356);
    if ( (v10 & 1) != 0 )
    {
      if ( (unsigned int)IsIndependentInputWindow(v6) )
      {
        CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner((const struct tagWND *)v10);
        if ( CompositionInputWindowUIOwner )
        {
          v12 = (__int64)v34;
          v34 = CompositionInputWindowUIOwner;
          v6 = CompositionInputWindowUIOwner;
          HMLockObject((__int64)CompositionInputWindowUIOwner);
          if ( v12 )
          {
            HMUnlockObject(v12);
          }
        }
      }
    }
  }
  v13 = *(const struct tagWND **)(v8 + 192);
  if ( (*(_DWORD *)(v8 + 48) & 0x3C0) != 0 && v13 )
  {
    v14 = (struct tagTHREADINFO *)*((_QWORD *)v13 + 2);
    v15 = PtiCurrent(v10, v9);
    v17 = (struct tagQ *)*((_QWORD *)v14 + 59);
    if ( *((struct tagQ **)v15 + 59) == v17 )
    {
      v7 = 512;
      if ( v14 != PtiCurrent(v16, (__int64)v17) && (*(_DWORD *)(v8 + 48) & 0x100) != 0 )
      {
        PostEventMessageWindow(*(struct tagTHREADINFO ***)(v8 + 192), 0x1Au, *(int *)(v8 + 200), 1LL);
        *(_DWORD *)(v8 + 48) &= ~0x100u;
      }
    }
    else
    {
      v18 = *(_DWORD *)(v8 + 48);
      if ( (v18 & 0x200) != 0 )
      {
        PostEventMessageEx(v14, v17, 0xBu, *(struct tagWND **)(v8 + 192), v18, *(int *)(v8 + 200), 512LL, 0LL);
        *(_DWORD *)(v8 + 48) &= ~0x200u;
      }
    }
    if ( v5 == 1 || a3 != 512 )
    {
      v7 |= 0x100u;
    }
    if ( v13 != v6 || (v5 == 1) != (*(_DWORD *)(v8 + 200) == 1) )
    {
      v7 |= 0xC0u;
    }
    Win32RawLockedNtObject<tagDESKTOP>::ManualLock(BugCheckParameter2, v8);
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *(_QWORD *)(v8 + 192));
    xxxCancelMouseMoveTracking(*(_DWORD *)(v8 + 48), *(HWND *)(v8 + 192), *(_DWORD *)(v8 + 200), v7);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
    *(_DWORD *)(v8 + 48) &= ~v7;
  }
  else
  {
    Win32RawLockedNtObject<tagDESKTOP>::ManualLock(BugCheckParameter2, v8);
  }
  if ( v5 != 1 && a3 == 512 && (*(_DWORD *)(W32GetUserSessionState(v20) + 54356) & 0x80000080) == 0x80000080 )
  {
    if ( (unsigned int)xxxHotTrack((HWND)v6, v5, 1) )
    {
      *(_DWORD *)(v8 + 48) |= 0x200u;
    }
    if ( IsTooltipHittest(v6, (unsigned __int16)v5) )
    {
      if ( (*(_DWORD *)(v8 + 48) & 0x100) != 0 )
      {
        xxxTooltipCallback(0, 0LL, 0LL);
        xxxCreateTooltip((struct tagDESKTOP *)v8, v6, v5);
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v21);
        *(_QWORD *)(v8 + 120) = SetRITTimer(
                                  *(_QWORD *)(v8 + 120),
                                  3 * *(_DWORD *)(UserSessionState + 15744),
                                  (__int64)TooltipRitShowTimerCallback,
                                  1);
      }
    }
    else
    {
      v23 = *(_QWORD *)(v8 + 120);
      if ( v23 )
      {
        FindTimer(0LL, v23, 4u, 1, 0LL);
        *(_QWORD *)(v8 + 120) = 0LL;
      }
      v24 = *(_DWORD *)(v8 + 48);
      if ( (v24 & 0x100) != 0 )
      {
        *(_DWORD *)(v8 + 48) = v24 & 0xFFFFFEFF;
        xxxTooltipCallback(0, 0LL, 0LL);
      }
    }
  }
  NotifyShell::HitTestPartUpdate((NotifyShell *)v8, v6, (struct tagWND *)v5, a4);
  if ( v13 != v6 )
  {
    BugCheckParameter3[1] = (ULONG_PTR)v6;
    BugCheckParameter3[0] = v8 + 192;
    HMAssignmentLock((__int64)BugCheckParameter3, 1LL);
    if ( a3 == 512 && (*(_DWORD *)(W32GetUserSessionState(v26) + 54356) & 1) != 0 )
    {
      if ( *(_DWORD *)UPDWORDPointer(8194LL) )
      {
        ActiveTrackPwnd = GetActiveTrackPwnd(v6);
        if ( ActiveTrackPwnd )
        {
          v30 = (unsigned int *)UPDWORDPointer(8194LL);
          SetSystemTimer((__int64)ActiveTrackPwnd, 65527LL, *v30, (__int64)xxxSystemTimerProc, 1);
        }
      }
      else
      {
        v31 = PtiCurrent(v28, v27);
        *(_DWORD *)(*((_QWORD *)v31 + 59) + 500LL) |= 0x200000u;
      }
    }
  }
  *(_DWORD *)(v8 + 200) = v5;
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v33, v25);
  if ( v37 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v32);
  }
}
