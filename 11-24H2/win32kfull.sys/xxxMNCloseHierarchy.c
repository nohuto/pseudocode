/*
 * XREFs of xxxMNCloseHierarchy
 * Callers:
 *     xxxEndMenu
 *     xxxMenuWindowProc
 *     xxxMNCancel
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     FindTimer
 *     MNAnimate
 *     safe_cast_fnid_to_PMENUWND
 *     xxxDestroyWindow
 *     xxxSendMenuSelect
 *     xxxSendTransformableMessageTimeout
 *     xxxWindowEvent
 */

_QWORD *__fastcall xxxMNCloseHierarchy(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  const struct tagTHREADINFO **v4; // rbx
  struct tagTHREADINFO *v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  struct tagMENUWND *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  struct tagWND *v14; // rsi
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v21[2]; // [rsp+58h] [rbp-29h] BYREF
  ULONG_PTR v22[2]; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v23[2]; // [rsp+78h] [rbp-9h] BYREF
  RECT v24; // [rsp+88h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A0h] [rbp+1Fh] BYREF
  RECT v26; // [rsp+B0h] [rbp+2Fh] BYREF
  RECT v27; // [rsp+C0h] [rbp+3Fh] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v21, a1);
  MNAnimate(a2, 0);
  if ( (**(_DWORD **)v21[0] & 0x20) != 0 )
  {
    if ( (**(_DWORD **)v21[0] & 0x4000) != 0 )
    {
      FindTimer(*(_QWORD *)(*(_QWORD *)v21[0] + 16LL), 0xFFFFLL, 0, 1, 0LL);
      **(_DWORD **)v21[0] &= ~0x4000u;
    }
    v4 = *(const struct tagTHREADINFO ***)(*(_QWORD *)v21[0] + 24LL);
    if ( v4 )
    {
      v5 = PtiCurrent(*(_QWORD *)v21[0], v3);
      Win32HM_LockIntoThread<0>((__int64)v5, (__int64)v4, v22);
      xxxSendTransformableMessageTimeout(v4, 484LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1);
      v6 = *(_DWORD *)(a2 + 8);
      if ( (v6 & 0x100) != 0 && (v6 & 4) != 0 && (**(_DWORD **)v21[0] & 1) == 0 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
          &v24,
          *(_QWORD *)(*(_QWORD *)v21[0] + 16LL));
        xxxActivateWindowWithOptions(*(struct tagWND **)(*(_QWORD *)v21[0] + 16LL), 0LL, 0, 1, 0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v24, v7);
      }
      xxxWindowEvent(7u, (struct tagWND *)v4, -4, 0, 0);
      if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v22, v8) )
      {
        if ( !(unsigned int)xxxDestroyWindow(v4, v9) )
        {
          v10 = (struct tagMENUWND *)safe_cast_fnid_to_PMENUWND((__int64)v4);
          if ( v10 )
          {
            xxxMNDestroyHandler(v10);
          }
        }
      }
      HMAssignmentUnlock(*(_QWORD *)v21[0] + 24LL);
      **(_DWORD **)v21[0] &= ~0x20u;
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v22, v11);
    }
    v12 = *(_QWORD *)v21[0];
    if ( (**(_DWORD **)v21[0] & 1) != 0 )
    {
      HMAssignmentUnlock(v12 + 56);
    }
    else
    {
      v23[1] = *(_QWORD *)(v12 + 16);
      v23[0] = *(_QWORD *)(*(_QWORD *)v21[0] + 64LL) + 56LL;
      HMAssignmentLock((__int64)v23, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 8) & 4) != 0 && *(_DWORD *)(*(_QWORD *)v21[0] + 80LL) != -1 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)v21[0] + 64LL);
      v14 = *(struct tagWND **)(v13 + 8);
      if ( v14 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&v27, *(_QWORD *)(v13 + 8));
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
          &v26,
          *(_QWORD *)(*(_QWORD *)v21[0] + 16LL));
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
          BugCheckParameter3,
          *(_QWORD *)(*(_QWORD *)v21[0] + 40LL));
        v15 = *(_DWORD *)(*(_QWORD *)v21[0] + 80LL);
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(&v24, *(_QWORD *)(*(_QWORD *)v21[0] + 40LL));
        xxxSendMenuSelect(v14, *(struct tagWND **)(*(_QWORD *)v21[0] + 16LL), (__int64 **)&v24, v15, a2);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v24.left, v16);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v26, v18);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v27, v19);
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v21);
}
