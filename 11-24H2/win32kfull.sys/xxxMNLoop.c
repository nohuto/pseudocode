/*
 * XREFs of xxxMNLoop
 * Callers:
 *     xxxMNKeyFilter
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetMenuState
 *     _IsChild
 *     _PostMessage
 *     FindNCHit
 *     IsShellFrameHangResilient
 *     MNFlushDestroyedPopups
 *     SlowAppThreadInShellFrame
 *     TryDetachShellFrame
 *     xxxCallMsgFilter
 *     xxxDispatchMessage
 *     xxxEndMenuLoop
 *     xxxGetSysMenuPtr
 *     xxxHandleMenuMessages
 *     xxxInternalGetMessage
 *     xxxMNReleaseCapture
 *     xxxMNStartMenu
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxTranslateMessage
 *     xxxWaitMessageEx
 */

__int64 __fastcall xxxMNLoop(__int64 **a1, __int64 a2, LPARAM a3, int a4)
{
  int v8; // r12d
  __int64 v9; // rdx
  struct tagTHREADINFO *v10; // r14
  SHORT KeyState; // ax
  _DWORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  UINT v15; // eax
  __int64 *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  UINT message; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  _DWORD *v26; // rcx
  int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rbx
  struct tagTHREADINFO *v31; // rax
  struct tagTHREADINFO *v32; // r15
  struct tagTHREADINFO *v33; // rax
  __int64 v34; // rbx
  __int64 SysMenuPtr; // rax
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-39h] BYREF
  ULONG_PTR v40[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v41[2]; // [rsp+78h] [rbp-19h] BYREF
  _QWORD *v42; // [rsp+88h] [rbp-9h]
  struct tagMSG v43; // [rsp+90h] [rbp-1h] BYREF
  int v44; // [rsp+100h] [rbp+6Fh] BYREF

  *(_DWORD *)(a2 + 8) |= 4u;
  *(_OWORD *)&v43.hwnd = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
  memset(&v43.wParam, 0, 32);
  v8 = 1;
  v10 = PtiCurrent((__int64)a1, a2);
  *(_DWORD *)(a2 + 12) = *((_DWORD *)v10 + 201);
  *(_DWORD *)(a2 + 16) = *((_DWORD *)v10 + 202);
  *(_DWORD *)(*((_QWORD *)v10 + 59) + 500LL) &= ~0x40u;
  if ( (*(_DWORD *)(a2 + 8) & 1) == 0 )
  {
    KeyState = _GetKeyState(((*(_DWORD *)**a1 & 0x40) != 0) + 1);
    v12 = (_DWORD *)**a1;
    if ( KeyState >= 0 )
    {
      if ( (*v12 & 0x800) == 0 && *(_QWORD *)(**a1 + 8) )
      {
        Win32HM_LockIntoThread<0>((__int64)v10, *(_QWORD *)(**a1 + 8), BugCheckParameter3);
        if ( (*(_DWORD *)**a1 & 8) == 0 || (v13 = 1LL, (*(_DWORD *)**a1 & 4) != 0) )
        {
          v13 = 0LL;
        }
        xxxSendNotifyMessage(*(_QWORD *)(**a1 + 8), 530LL, v13, 0LL, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
      }
      goto LABEL_79;
    }
    if ( (*v12 & 8) == 0 && !xxxMNStartMenu((__int64)a1, a2, -1) )
    {
LABEL_79:
      *(_DWORD *)(a2 + 8) &= 0xFFFFFEFB;
      xxxEndMenuLoop(a2, **a1);
      xxxMNReleaseCapture(a2, v38);
      xxxInternalGetMessage(&v43, 0LL, 0x200u, 0x200u, 2, 0);
      return *(unsigned int *)(a2 + 24);
    }
    if ( (*(_DWORD *)**a1 & 0x40) != 0 )
    {
      v43.wParam = 2LL;
      v15 = a4 != 0 ? 518 : 516;
    }
    else
    {
      v43.wParam = 1LL;
      v15 = a4 != 0 ? 515 : 513;
    }
    v43.message = v15;
    v16 = *a1;
    v43.lParam = a3;
    if ( *(_QWORD *)(*v16 + 16) )
    {
      v43.hwnd = **(HWND **)(**a1 + 16);
    }
    else
    {
      v43.hwnd = 0LL;
    }
    xxxHandleMenuMessages((__int64)&v43, a2, a1);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
        {
          goto LABEL_79;
        }
        if ( (unsigned int)xxxInternalGetMessage(&v43, 0LL, 0, 0, 2, 0) )
        {
          break;
        }
LABEL_46:
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
        {
          goto LABEL_79;
        }
        v26 = (_DWORD *)**a1;
        if ( (*v26 & 0x20000) != 0 )
        {
          MNFlushDestroyedPopups(**a1, v21);
          v26 = (_DWORD *)**a1;
          *v26 &= ~0x20000u;
        }
        if ( v8 )
        {
          if ( *(_QWORD *)(**a1 + 8) )
          {
            Win32HM_LockIntoThread<0>((__int64)v10, *(_QWORD *)(**a1 + 8), v40);
            xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x121u, 0, 0, 0LL, 1, 1);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v40, v29);
          }
          v8 = 0;
        }
        else
        {
          v30 = *(_QWORD *)(a2 + 96);
          v31 = PtiCurrent((__int64)v26, v21);
          v44 = 0;
          v32 = v31;
          xxxWaitMessageEx(15615LL, v30 != 0, (enum SLEEP_STATUS *)&v44);
          if ( (unsigned int)IsShellFrameHangResilient((__int64)v32) )
          {
            if ( v44 )
            {
              v33 = SlowAppThreadInShellFrame(v32, 0LL, 0LL, 1);
              if ( v33 )
              {
                TryDetachShellFrame((__int64)v32, (__int64)v33, v44 == 2, 0);
              }
            }
          }
        }
      }
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
      {
        goto LABEL_79;
      }
      if ( (*(_DWORD *)**a1 & 0x8000) != 0 )
      {
        goto LABEL_79;
      }
      if ( (*(_DWORD *)**a1 & 8) == 0 )
      {
        v22 = *(_QWORD *)(*((_QWORD *)v10 + 59) + 144LL);
        if ( v22 != *(_QWORD *)(**a1 + 8)
          && (!v22 || !(unsigned int)IsChild(*(_QWORD *)(*((_QWORD *)v10 + 59) + 144LL), *(_QWORD *)(**a1 + 8))) )
        {
          goto LABEL_79;
        }
      }
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
        goto LABEL_38;
      }
      message = v43.message;
      if ( v43.message == 515 )
      {
        break;
      }
LABEL_39:
      if ( message != 513 && message != 516 && message != 161 && message != 164 )
      {
LABEL_43:
        _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x200000u);
        if ( !(unsigned int)xxxInternalGetMessage(&v43, 0LL, v43.message, v43.message, 1, 0)
          && (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x200000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xFFDFFFFF);
          goto LABEL_46;
        }
        _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xFFDFFFFF);
        v27 = 0;
        goto LABEL_55;
      }
      v27 = 1;
LABEL_55:
      if ( (unsigned int)xxxCallMsgFilter((__int64)&v43, 2LL) )
      {
        if ( v27 )
        {
          xxxInternalGetMessage(&v43, 0LL, v43.message, v43.message, 1, 0);
        }
LABEL_67:
        v8 = 1;
      }
      else
      {
        if ( !(unsigned int)xxxHandleMenuMessages((__int64)&v43, a2, a1) )
        {
          xxxTranslateMessage((__int64)&v43, 0LL);
          xxxDispatchMessage(&v43, v28);
        }
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0
          || (*(_DWORD *)**a1 & 0x8000) != 0
          || (*(_DWORD *)(*((_QWORD *)v10 + 59) + 500LL) & 0x40) != 0 )
        {
          goto LABEL_79;
        }
        if ( v43.message == 280 )
        {
          goto LABEL_46;
        }
        if ( v43.message != 275 && v43.message != 15 )
        {
          goto LABEL_67;
        }
      }
    }
    if ( !*(_QWORD *)(**a1 + 8) )
    {
      goto LABEL_43;
    }
    if ( (unsigned int)FindNCHit(*(_QWORD *)(**a1 + 8), v43.lParam) == 2 )
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v41, v24);
      xxxInternalGetMessage(&v43, 0LL, v43.message, v43.message, 1, 0);
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
      {
        goto LABEL_78;
      }
      if ( *(_QWORD *)(**a1 + 8) )
      {
        v34 = *(_QWORD *)(**a1 + 8);
        Win32HM_LockIntoThread<0>((__int64)v10, v34, BugCheckParameter3);
        SysMenuPtr = xxxGetSysMenuPtr(v34);
        v42 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v41, SysMenuPtr);
        v36 = v42;
        if ( !v42 )
        {
          v36 = *(_QWORD **)v41[0];
        }
        if ( (GetMenuState(v36, 61728LL) & 3) == 0 )
        {
          PostMessage(v34, 274LL, 61728LL);
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v37);
LABEL_78:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v41, v25);
        goto LABEL_79;
      }
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v41, v25);
    }
LABEL_38:
    message = v43.message;
    goto LABEL_39;
  }
  xxxMNReleaseCapture(a2, v9);
  v18 = *(_DWORD *)(a2 + 8);
  if ( (v18 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 8) = v18 & 0xFDFFFFFF;
    UserSessionState = W32GetUserSessionState(v17);
    --*(_DWORD *)(UserSessionState + 20024);
  }
  return 0LL;
}
