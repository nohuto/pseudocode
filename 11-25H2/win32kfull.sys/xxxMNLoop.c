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
  struct tagTHREADINFO *v9; // r14
  SHORT KeyState; // ax
  _DWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  UINT v14; // eax
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  UINT message; // eax
  __int64 v23; // rdx
  __int64 v24; // rdx
  ULONG_PTR *v25; // r9
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rbx
  struct tagTHREADINFO *v29; // rax
  struct tagTHREADINFO *v30; // r15
  struct tagTHREADINFO *v31; // rax
  struct tagWND *v32; // rbx
  __int64 v33; // rdx
  __int64 SysMenuPtr; // rax
  _QWORD *v35; // rcx
  __int64 v36; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-39h] BYREF
  ULONG_PTR v38[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v39[2]; // [rsp+78h] [rbp-19h] BYREF
  _QWORD *v40; // [rsp+88h] [rbp-9h]
  struct tagMSG v41; // [rsp+90h] [rbp-1h] BYREF
  int v42; // [rsp+100h] [rbp+6Fh] BYREF

  *(_DWORD *)(a2 + 8) |= 4u;
  *(_OWORD *)&v41.hwnd = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
  memset(&v41.wParam, 0, 32);
  v8 = 1;
  v9 = PtiCurrent();
  *(_DWORD *)(a2 + 12) = *((_DWORD *)v9 + 201);
  *(_DWORD *)(a2 + 16) = *((_DWORD *)v9 + 202);
  *(_DWORD *)(*((_QWORD *)v9 + 59) + 500LL) &= ~0x40u;
  if ( (*(_DWORD *)(a2 + 8) & 1) == 0 )
  {
    KeyState = _GetKeyState(((*(_DWORD *)**a1 & 0x40) != 0) + 1);
    v11 = (_DWORD *)**a1;
    if ( KeyState >= 0 )
    {
      if ( (*v11 & 0x800) == 0 && *(_QWORD *)(**a1 + 8) )
      {
        Win32HM_LockIntoThread<0>((__int64)v9, *(_QWORD *)(**a1 + 8), BugCheckParameter3);
        if ( (*(_DWORD *)**a1 & 8) == 0 || (v12 = 1LL, (*(_DWORD *)**a1 & 4) != 0) )
        {
          v12 = 0LL;
        }
        xxxSendNotifyMessage(*(struct tagTHREADINFO ***)(**a1 + 8), 0x212uLL, (HDC)v12, 0LL, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
      }
      goto LABEL_82;
    }
    if ( (*v11 & 8) == 0 && !xxxMNStartMenu((__int64)a1, a2, -1) )
    {
LABEL_82:
      *(_DWORD *)(a2 + 8) &= 0xFFFFFEFB;
      xxxEndMenuLoop(a2, **a1);
      xxxMNReleaseCapture(a2);
      xxxInternalGetMessage(&v41, 0LL, 0x200u, 0x200u, 2, 0);
      return *(unsigned int *)(a2 + 24);
    }
    if ( (*(_DWORD *)**a1 & 0x40) != 0 )
    {
      v41.wParam = 2LL;
      v14 = a4 != 0 ? 518 : 516;
    }
    else
    {
      v41.wParam = 1LL;
      v14 = a4 != 0 ? 515 : 513;
    }
    v41.message = v14;
    v15 = *a1;
    v41.lParam = a3;
    if ( *(_QWORD *)(*v15 + 16) )
    {
      v41.hwnd = **(HWND **)(**a1 + 16);
    }
    else
    {
      v41.hwnd = 0LL;
    }
    xxxHandleMenuMessages(&v41, a2, a1);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
        {
          goto LABEL_82;
        }
        if ( (unsigned int)xxxInternalGetMessage(&v41, 0LL, 0, 0, 2, 0) )
        {
          break;
        }
LABEL_46:
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
        {
          goto LABEL_82;
        }
        if ( (*(_DWORD *)**a1 & 0x20000) != 0 )
        {
          MNFlushDestroyedPopups((_DWORD *)**a1);
          *(_DWORD *)**a1 &= ~0x20000u;
        }
        if ( v8 )
        {
          if ( *(_QWORD *)(**a1 + 8) )
          {
            Win32HM_LockIntoThread<0>((__int64)v9, *(_QWORD *)(**a1 + 8), v38);
            if ( *(_QWORD *)(**a1 + 56) )
            {
              v25 = **(ULONG_PTR ***)(**a1 + 56);
            }
            else
            {
              v25 = 0LL;
            }
            xxxSendTransformableMessageTimeout(
              *(const struct tagTHREADINFO ***)(**a1 + 8),
              289LL,
              2uLL,
              v25,
              0,
              0,
              0LL,
              1,
              1);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v38, v27);
          }
          v8 = 0;
        }
        else
        {
          v28 = *(_QWORD *)(a2 + 96);
          v29 = PtiCurrent();
          v42 = 0;
          v30 = v29;
          xxxWaitMessageEx(15615LL, v28 != 0, (enum SLEEP_STATUS *)&v42);
          if ( (unsigned int)IsShellFrameHangResilient((__int64)v30) )
          {
            if ( v42 )
            {
              v31 = SlowAppThreadInShellFrame(v30, 0LL, 0LL, 1);
              if ( v31 )
              {
                TryDetachShellFrame((__int64)v30, (__int64)v31, v42 == 2, 0);
              }
            }
          }
        }
      }
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 )
      {
        goto LABEL_82;
      }
      if ( (*(_DWORD *)**a1 & 0x8000) != 0 )
      {
        goto LABEL_82;
      }
      if ( (*(_DWORD *)**a1 & 8) == 0 )
      {
        v21 = *(_QWORD *)(*((_QWORD *)v9 + 59) + 144LL);
        if ( v21 != *(_QWORD *)(**a1 + 8)
          && (!v21 || !(unsigned int)IsChild(*(_QWORD *)(*((_QWORD *)v9 + 59) + 144LL), *(_QWORD *)(**a1 + 8))) )
        {
          goto LABEL_82;
        }
      }
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
        goto LABEL_38;
      }
      message = v41.message;
      if ( v41.message == 515 )
      {
        break;
      }
LABEL_39:
      if ( message != 513 && message != 516 && message != 161 && message != 164 )
      {
LABEL_43:
        _InterlockedOr((volatile signed __int32 *)v9 + 134, 0x200000u);
        if ( !(unsigned int)xxxInternalGetMessage(&v41, 0LL, v41.message, v41.message, 1, 0)
          && (_InterlockedCompareExchange((volatile signed __int32 *)v9 + 134, 0, 0) & 0x200000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)v9 + 134, 0xFFDFFFFF);
          goto LABEL_46;
        }
        _InterlockedAnd((volatile signed __int32 *)v9 + 134, 0xFFDFFFFF);
        v26 = 0;
        goto LABEL_56;
      }
      v26 = 1;
LABEL_56:
      if ( (unsigned int)xxxCallMsgFilter((__int64)&v41, 2LL) )
      {
        if ( v26 )
        {
          xxxInternalGetMessage(&v41, 0LL, v41.message, v41.message, 1, 0);
        }
LABEL_68:
        v8 = 1;
      }
      else
      {
        if ( !(unsigned int)xxxHandleMenuMessages(&v41, a2, a1) )
        {
          xxxTranslateMessage(&v41, 0);
          xxxDispatchMessage(&v41);
        }
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0
          || (*(_DWORD *)**a1 & 0x8000) != 0
          || (*(_DWORD *)(*((_QWORD *)v9 + 59) + 500LL) & 0x40) != 0 )
        {
          goto LABEL_82;
        }
        if ( v41.message == 280 )
        {
          goto LABEL_46;
        }
        if ( v41.message != 275 && v41.message != 15 )
        {
          goto LABEL_68;
        }
      }
    }
    if ( !*(_QWORD *)(**a1 + 8) )
    {
      goto LABEL_43;
    }
    if ( (unsigned int)FindNCHit(*(_QWORD *)(**a1 + 8), v41.lParam) == 2 )
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v39, v23);
      xxxInternalGetMessage(&v41, 0LL, v41.message, v41.message, 1, 0);
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
      {
        goto LABEL_81;
      }
      if ( *(_QWORD *)(**a1 + 8) )
      {
        v32 = *(struct tagWND **)(**a1 + 8);
        Win32HM_LockIntoThread<0>((__int64)v9, (__int64)v32, BugCheckParameter3);
        SysMenuPtr = xxxGetSysMenuPtr(v32, v33);
        v40 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v39, SysMenuPtr);
        v35 = v40;
        if ( !v40 )
        {
          v35 = *(_QWORD **)v39[0];
        }
        if ( (GetMenuState(v35, 61728LL) & 3) == 0 )
        {
          PostMessage(v32, 0x112u, 61728LL, 0LL);
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v36);
LABEL_81:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v39, v24);
        goto LABEL_82;
      }
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v39, v24);
    }
LABEL_38:
    message = v41.message;
    goto LABEL_39;
  }
  xxxMNReleaseCapture(a2);
  v18 = *(_DWORD *)(a2 + 8);
  if ( (v18 & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 8) = v18 & 0xFDFFFFFF;
    UserSessionState = W32GetUserSessionState(v17, v16);
    --*(_DWORD *)(UserSessionState + 20024);
  }
  return 0LL;
}
