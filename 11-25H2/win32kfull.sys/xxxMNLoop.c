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
  int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rbx
  struct tagTHREADINFO *v28; // rax
  struct tagTHREADINFO *v29; // r15
  struct tagTHREADINFO *v30; // rax
  _QWORD *v31; // rbx
  __int64 v32; // rdx
  __int64 SysMenuPtr; // rax
  _QWORD *v34; // rcx
  __int64 v35; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-39h] BYREF
  ULONG_PTR v37[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v38[2]; // [rsp+78h] [rbp-19h] BYREF
  _QWORD *v39; // [rsp+88h] [rbp-9h]
  struct tagMSG v40; // [rsp+90h] [rbp-1h] BYREF
  int v41; // [rsp+100h] [rbp+6Fh] BYREF

  *(_DWORD *)(a2 + 8) |= 4u;
  *(_OWORD *)&v40.hwnd = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
  memset(&v40.wParam, 0, 32);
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
        xxxSendNotifyMessage(*(_QWORD *)(**a1 + 8), 530LL, v12, 0LL, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
      }
      goto LABEL_79;
    }
    if ( (*v11 & 8) == 0 && !xxxMNStartMenu((__int64)a1, a2, -1) )
    {
LABEL_79:
      *(_DWORD *)(a2 + 8) &= 0xFFFFFEFB;
      xxxEndMenuLoop(a2, **a1);
      xxxMNReleaseCapture(a2);
      xxxInternalGetMessage(&v40, 0LL, 0x200u, 0x200u, 2, 0);
      return *(unsigned int *)(a2 + 24);
    }
    if ( (*(_DWORD *)**a1 & 0x40) != 0 )
    {
      v40.wParam = 2LL;
      v14 = a4 != 0 ? 518 : 516;
    }
    else
    {
      v40.wParam = 1LL;
      v14 = a4 != 0 ? 515 : 513;
    }
    v40.message = v14;
    v15 = *a1;
    v40.lParam = a3;
    if ( *(_QWORD *)(*v15 + 16) )
    {
      v40.hwnd = **(HWND **)(**a1 + 16);
    }
    else
    {
      v40.hwnd = 0LL;
    }
    xxxHandleMenuMessages((__int64)&v40, a2, a1);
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
        if ( (unsigned int)xxxInternalGetMessage(&v40, 0LL, 0, 0, 2, 0) )
        {
          break;
        }
LABEL_46:
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
        {
          goto LABEL_79;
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
            Win32HM_LockIntoThread<0>((__int64)v9, *(_QWORD *)(**a1 + 8), v37);
            xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 8), 0x121u, 0, 0, 0LL, 1, 1);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v37, v26);
          }
          v8 = 0;
        }
        else
        {
          v27 = *(_QWORD *)(a2 + 96);
          v28 = PtiCurrent();
          v41 = 0;
          v29 = v28;
          xxxWaitMessageEx(15615LL, v27 != 0, (enum SLEEP_STATUS *)&v41);
          if ( (unsigned int)IsShellFrameHangResilient((__int64)v29) )
          {
            if ( v41 )
            {
              v30 = SlowAppThreadInShellFrame(v29, 0LL, 0LL, 1);
              if ( v30 )
              {
                TryDetachShellFrame((__int64)v29, (__int64)v30, v41 == 2, 0);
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
        v21 = *(_QWORD *)(*((_QWORD *)v9 + 59) + 144LL);
        if ( v21 != *(_QWORD *)(**a1 + 8)
          && (!v21 || !(unsigned int)IsChild(*(_QWORD *)(*((_QWORD *)v9 + 59) + 144LL), *(_QWORD *)(**a1 + 8))) )
        {
          goto LABEL_79;
        }
      }
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
        goto LABEL_38;
      }
      message = v40.message;
      if ( v40.message == 515 )
      {
        break;
      }
LABEL_39:
      if ( message != 513 && message != 516 && message != 161 && message != 164 )
      {
LABEL_43:
        _InterlockedOr((volatile signed __int32 *)v9 + 134, 0x200000u);
        if ( !(unsigned int)xxxInternalGetMessage(&v40, 0LL, v40.message, v40.message, 1, 0)
          && (_InterlockedCompareExchange((volatile signed __int32 *)v9 + 134, 0, 0) & 0x200000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)v9 + 134, 0xFFDFFFFF);
          goto LABEL_46;
        }
        _InterlockedAnd((volatile signed __int32 *)v9 + 134, 0xFFDFFFFF);
        v25 = 0;
        goto LABEL_55;
      }
      v25 = 1;
LABEL_55:
      if ( (unsigned int)xxxCallMsgFilter((__int64)&v40, 2LL) )
      {
        if ( v25 )
        {
          xxxInternalGetMessage(&v40, 0LL, v40.message, v40.message, 1, 0);
        }
LABEL_67:
        v8 = 1;
      }
      else
      {
        if ( !(unsigned int)xxxHandleMenuMessages((__int64)&v40, a2, a1) )
        {
          xxxTranslateMessage((__int64)&v40, 0);
          xxxDispatchMessage(&v40);
        }
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0
          || (*(_DWORD *)**a1 & 0x8000) != 0
          || (*(_DWORD *)(*((_QWORD *)v9 + 59) + 500LL) & 0x40) != 0 )
        {
          goto LABEL_79;
        }
        if ( v40.message == 280 )
        {
          goto LABEL_46;
        }
        if ( v40.message != 275 && v40.message != 15 )
        {
          goto LABEL_67;
        }
      }
    }
    if ( !*(_QWORD *)(**a1 + 8) )
    {
      goto LABEL_43;
    }
    if ( (unsigned int)FindNCHit(*(_QWORD *)(**a1 + 8), v40.lParam) == 2 )
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v38, v23);
      xxxInternalGetMessage(&v40, 0LL, v40.message, v40.message, 1, 0);
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
      {
        goto LABEL_78;
      }
      if ( *(_QWORD *)(**a1 + 8) )
      {
        v31 = *(_QWORD **)(**a1 + 8);
        Win32HM_LockIntoThread<0>((__int64)v9, (__int64)v31, BugCheckParameter3);
        SysMenuPtr = xxxGetSysMenuPtr(v31, v32);
        v39 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v38, SysMenuPtr);
        v34 = v39;
        if ( !v39 )
        {
          v34 = *(_QWORD **)v38[0];
        }
        if ( (GetMenuState(v34, 61728LL) & 3) == 0 )
        {
          PostMessage(v31, 274LL, 61728LL, 0LL);
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v35);
LABEL_78:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v38, v24);
        goto LABEL_79;
      }
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v38, v24);
    }
LABEL_38:
    message = v40.message;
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
