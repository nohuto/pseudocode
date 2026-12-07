/*
 * XREFs of xxxEndMenuLoop
 * Callers:
 *     xxxCallHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNLoop
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxDWP_DoNCActivate
 *     xxxEndMenu
 *     xxxMNCancel
 */

_QWORD *__fastcall xxxEndMenuLoop(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rbx
  __int64 v4; // rdx
  int v5; // edi
  struct tagWND *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // bl
  __int64 v11; // rdx
  __int64 v13[2]; // [rsp+20h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR v15[2]; // [rsp+40h] [rbp-10h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v13, a2);
  if ( (**(_DWORD **)v13[0] & 8) != 0 )
  {
    if ( (**(_DWORD **)v13[0] & 0x80000) == 0 )
    {
      xxxMNCancel(a1, 0, 0, 0LL);
    }
    v3 = (_DWORD *)(a1 + 8);
  }
  else
  {
    v3 = (_DWORD *)(a1 + 8);
    if ( (*(_DWORD *)(a1 + 8) & 0x20) != 0 )
    {
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
        BugCheckParameter3,
        *(_QWORD *)(*(_QWORD *)v13[0] + 8LL));
      xxxDrawMenuBarUnderlines(*(_QWORD *)(*(_QWORD *)v13[0] + 8LL), 0LL);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v4);
    }
    if ( (*v3 & 0x10) == 0 )
    {
      xxxEndMenu(a1);
    }
  }
  if ( (*v3 & 0x100) != 0 )
  {
    v5 = 0;
    if ( *(_QWORD *)(*(_QWORD *)v13[0] + 8LL) )
    {
      v6 = *(struct tagWND **)(*(_QWORD *)v13[0] + 8LL);
      v7 = *((_QWORD *)v6 + 2);
      v8 = *(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v13[0]) + 20064);
      v9 = *(_QWORD *)(v7 + 472);
      if ( v9 == v8 && *(struct tagWND **)(v9 + 144) == v6 )
      {
        v5 = 1;
        v10 = 1;
      }
      else
      {
        v10 = 2;
      }
      if ( ((*(unsigned __int8 *)(*((_QWORD *)v6 + 5) + 16LL) >> 6) & 1) != v5 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v15, (__int64)v6);
        xxxDWP_DoNCActivate(v6, v10, 1LL);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v15, v11);
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v13);
}
