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

void __fastcall xxxTrackMouseMove(struct tagWND *a1, unsigned int a2, int a3, _WORD *a4)
{
  int v7; // r14d
  ULONG_PTR v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const struct tagWND *v11; // rcx
  struct tagWND *CompositionInputWindowUIOwner; // rax
  __int64 v13; // r15
  struct tagWND *v14; // r13
  struct tagTHREADINFO *v15; // r15
  struct tagTHREADINFO *v16; // rax
  struct tagQ *v17; // rdx
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  struct tagWND *ActiveTrackPwnd; // rdi
  unsigned int *v31; // rax
  struct tagTHREADINFO *v32; // rax
  __int64 v33; // rdx
  ULONG_PTR v34; // [rsp+48h] [rbp-19h] BYREF
  struct tagWND *v35; // [rsp+50h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+58h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+78h] [rbp+17h] BYREF
  __int64 v38; // [rsp+88h] [rbp+27h]

  BugCheckParameter3[2] = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v7 = 0;
  v38 = -1LL;
  v8 = *((_QWORD *)PtiCurrent() + 62);
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&v34, (__int64)a1);
  if ( a3 == 512 && (*(_DWORD *)(W32GetUserSessionState(v10, v9) + 54356) & 1) != 0 )
  {
    if ( (unsigned int)IsIndependentInputWindow(a1) )
    {
      CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v11);
      if ( CompositionInputWindowUIOwner )
      {
        v13 = (__int64)v35;
        v35 = CompositionInputWindowUIOwner;
        a1 = CompositionInputWindowUIOwner;
        HMLockObject((__int64)CompositionInputWindowUIOwner);
        if ( v13 )
        {
          HMUnlockObject(v13);
        }
      }
    }
  }
  v14 = *(struct tagWND **)(v8 + 192);
  if ( (*(_DWORD *)(v8 + 48) & 0x3C0) != 0 && v14 )
  {
    v15 = (struct tagTHREADINFO *)*((_QWORD *)v14 + 2);
    v16 = PtiCurrent();
    v17 = (struct tagQ *)*((_QWORD *)v15 + 59);
    if ( *((struct tagQ **)v16 + 59) == v17 )
    {
      v7 = 512;
      if ( v15 != PtiCurrent() && (*(_DWORD *)(v8 + 48) & 0x100) != 0 )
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
        PostEventMessageEx(v15, v17, 0xBu, *(struct tagWND **)(v8 + 192), v18, *(int *)(v8 + 200), 512LL, 0LL);
        *(_DWORD *)(v8 + 48) &= ~0x200u;
      }
    }
    if ( a2 == 1 || a3 != 512 )
    {
      v7 |= 0x100u;
    }
    if ( v14 != a1 || (a2 == 1) != (*(_DWORD *)(v8 + 200) == 1) )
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
  if ( a2 != 1 && a3 == 512 && (*(_DWORD *)(W32GetUserSessionState(v21, v20) + 54356) & 0x80000080) == 0x80000080 )
  {
    if ( (unsigned int)xxxHotTrack((HWND)a1, a2, 1) )
    {
      *(_DWORD *)(v8 + 48) |= 0x200u;
    }
    if ( IsTooltipHittest(a1, (unsigned __int16)a2) )
    {
      if ( (*(_DWORD *)(v8 + 48) & 0x100) != 0 )
      {
        xxxTooltipCallback(0, 0LL, 0LL);
        xxxCreateTooltip((struct tagDESKTOP *)v8, a1, a2);
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v23, v22);
        *(_QWORD *)(v8 + 120) = SetRITTimer(
                                  *(_QWORD *)(v8 + 120),
                                  3 * *(_DWORD *)(UserSessionState + 15744),
                                  (__int64)TooltipRitShowTimerCallback,
                                  1);
      }
    }
    else
    {
      v25 = *(_QWORD *)(v8 + 120);
      if ( v25 )
      {
        FindTimer(0LL, v25, 4u, 1, 0LL);
        *(_QWORD *)(v8 + 120) = 0LL;
      }
      v26 = *(_DWORD *)(v8 + 48);
      if ( (v26 & 0x100) != 0 )
      {
        *(_DWORD *)(v8 + 48) = v26 & 0xFFFFFEFF;
        xxxTooltipCallback(0, 0LL, 0LL);
      }
    }
  }
  NotifyShell::HitTestPartUpdate((NotifyShell *)v8, a1, (struct tagWND *)a2, a4);
  if ( v14 != a1 )
  {
    BugCheckParameter3[1] = (ULONG_PTR)a1;
    BugCheckParameter3[0] = v8 + 192;
    HMAssignmentLock((__int64)BugCheckParameter3, 1LL);
    if ( a3 == 512 && (*(_DWORD *)(W32GetUserSessionState(v28, v27) + 54356) & 1) != 0 )
    {
      if ( *(_DWORD *)UPDWORDPointer(8194LL) )
      {
        ActiveTrackPwnd = GetActiveTrackPwnd(a1, v29);
        if ( ActiveTrackPwnd )
        {
          v31 = (unsigned int *)UPDWORDPointer(8194LL);
          SetSystemTimer((__int64)ActiveTrackPwnd, 65527LL, *v31, (__int64)xxxSystemTimerProc, 1);
        }
      }
      else
      {
        v32 = PtiCurrent();
        *(_DWORD *)(*((_QWORD *)v32 + 59) + 500LL) |= 0x200000u;
      }
    }
  }
  *(_DWORD *)(v8 + 200) = a2;
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v34, v27);
  if ( v38 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v33);
  }
}
