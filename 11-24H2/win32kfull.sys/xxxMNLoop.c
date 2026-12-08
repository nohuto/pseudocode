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
  ULONG_PTR *v27; // r9
  int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rbx
  struct tagTHREADINFO *v32; // rax
  struct tagTHREADINFO *v33; // r15
  struct tagTHREADINFO *v34; // rax
  struct tagWND *v35; // rbx
  __int64 v36; // rdx
  __int64 SysMenuPtr; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-39h] BYREF
  ULONG_PTR v42[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v43[2]; // [rsp+78h] [rbp-19h] BYREF
  _QWORD *v44; // [rsp+88h] [rbp-9h]
  struct tagMSG v45; // [rsp+90h] [rbp-1h] BYREF
  int v46; // [rsp+100h] [rbp+6Fh] BYREF

  *(_DWORD *)(a2 + 8) |= 4u;
  *(_OWORD *)&v45.hwnd = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
  memset(&v45.wParam, 0, 32);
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
        xxxSendNotifyMessage(*(struct tagTHREADINFO ***)(**a1 + 8), 0x212u, (HDC)v13, 0LL, 1);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
      }
      goto LABEL_82;
    }
    if ( (*v12 & 8) == 0 && !xxxMNStartMenu((__int64)a1, a2, -1) )
    {
LABEL_82:
      *(_DWORD *)(a2 + 8) &= 0xFFFFFEFB;
      xxxEndMenuLoop(a2, **a1);
      xxxMNReleaseCapture(a2, v40);
      xxxInternalGetMessage(&v45, 0LL, 0x200u, 0x200u, 2, 0);
      return *(unsigned int *)(a2 + 24);
    }
    if ( (*(_DWORD *)**a1 & 0x40) != 0 )
    {
      v45.wParam = 2LL;
      v15 = a4 != 0 ? 518 : 516;
    }
    else
    {
      v45.wParam = 1LL;
      v15 = a4 != 0 ? 515 : 513;
    }
    v45.message = v15;
    v16 = *a1;
    v45.lParam = a3;
    if ( *(_QWORD *)(*v16 + 16) )
    {
      v45.hwnd = **(HWND **)(**a1 + 16);
    }
    else
    {
      v45.hwnd = 0LL;
    }
    xxxHandleMenuMessages((__int64)&v45, a2, a1);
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
        if ( (unsigned int)xxxInternalGetMessage(&v45, 0LL, 0, 0, 2, 0) )
        {
          break;
        }
LABEL_46:
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
        {
          goto LABEL_82;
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
            Win32HM_LockIntoThread<0>((__int64)v10, *(_QWORD *)(**a1 + 8), v42);
            if ( *(_QWORD *)(**a1 + 56) )
            {
              v27 = **(ULONG_PTR ***)(**a1 + 56);
            }
            else
            {
              v27 = 0LL;
            }
            xxxSendTransformableMessageTimeout(
              *(const struct tagTHREADINFO ***)(**a1 + 8),
              289LL,
              2uLL,
              v27,
              0,
              0,
              0LL,
              1u,
              1);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v42, v30);
          }
          v8 = 0;
        }
        else
        {
          v31 = *(_QWORD *)(a2 + 96);
          v32 = PtiCurrent((__int64)v26, v21);
          v46 = 0;
          v33 = v32;
          xxxWaitMessageEx(15615LL, v31 != 0, (enum SLEEP_STATUS *)&v46);
          if ( (unsigned int)IsShellFrameHangResilient((__int64)v33) )
          {
            if ( v46 )
            {
              v34 = SlowAppThreadInShellFrame(v33, 0LL, 0LL, 1);
              if ( v34 )
              {
                TryDetachShellFrame((__int64)v33, (__int64)v34, v46 == 2, 0);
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
        v22 = *(_QWORD *)(*((_QWORD *)v10 + 59) + 144LL);
        if ( v22 != *(_QWORD *)(**a1 + 8)
          && (!v22 || !(unsigned int)IsChild(*(_QWORD *)(*((_QWORD *)v10 + 59) + 144LL), *(_QWORD *)(**a1 + 8))) )
        {
          goto LABEL_82;
        }
      }
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
        goto LABEL_38;
      }
      message = v45.message;
      if ( v45.message == 515 )
      {
        break;
      }
LABEL_39:
      if ( message != 513 && message != 516 && message != 161 && message != 164 )
      {
LABEL_43:
        _InterlockedOr((volatile signed __int32 *)v10 + 134, 0x200000u);
        if ( !(unsigned int)xxxInternalGetMessage(&v45, 0LL, v45.message, v45.message, 1, 0)
          && (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x200000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xFFDFFFFF);
          goto LABEL_46;
        }
        _InterlockedAnd((volatile signed __int32 *)v10 + 134, 0xFFDFFFFF);
        v28 = 0;
        goto LABEL_56;
      }
      v28 = 1;
LABEL_56:
      if ( (unsigned int)xxxCallMsgFilter(&v45, 2LL) )
      {
        if ( v28 )
        {
          xxxInternalGetMessage(&v45, 0LL, v45.message, v45.message, 1, 0);
        }
LABEL_68:
        v8 = 1;
      }
      else
      {
        if ( !(unsigned int)xxxHandleMenuMessages((__int64)&v45, a2, a1) )
        {
          xxxTranslateMessage(&v45, 0LL);
          xxxDispatchMessage(&v45, v29);
        }
        if ( (*(_DWORD *)(a2 + 8) & 4) == 0
          || (*(_DWORD *)**a1 & 0x8000) != 0
          || (*(_DWORD *)(*((_QWORD *)v10 + 59) + 500LL) & 0x40) != 0 )
        {
          goto LABEL_82;
        }
        if ( v45.message == 280 )
        {
          goto LABEL_46;
        }
        if ( v45.message != 275 && v45.message != 15 )
        {
          goto LABEL_68;
        }
      }
    }
    if ( !*(_QWORD *)(**a1 + 8) )
    {
      goto LABEL_43;
    }
    if ( (unsigned int)FindNCHit(*(_QWORD *)(**a1 + 8), v45.lParam) == 2 )
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v43, v24);
      xxxInternalGetMessage(&v45, 0LL, v45.message, v45.message, 1, 0);
      if ( (*(_DWORD *)(a2 + 8) & 4) == 0 || (*(_DWORD *)**a1 & 0x8000) != 0 )
      {
        goto LABEL_81;
      }
      if ( *(_QWORD *)(**a1 + 8) )
      {
        v35 = *(struct tagWND **)(**a1 + 8);
        Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v35, BugCheckParameter3);
        SysMenuPtr = xxxGetSysMenuPtr(v35, v36);
        v44 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v43, SysMenuPtr);
        v38 = v44;
        if ( !v44 )
        {
          v38 = *(_QWORD **)v43[0];
        }
        if ( (GetMenuState(v38, 61728LL) & 3) == 0 )
        {
          PostMessage(v35, 0x112u, 61728LL, 0LL);
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v39);
LABEL_81:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v43, v25);
        goto LABEL_82;
      }
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v43, v25);
    }
LABEL_38:
    message = v45.message;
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
