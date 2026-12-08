/*
 * XREFs of xxxHelpLoop
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsHelpParent@@YAHPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _GetParent
 *     GetContextHelpId
 *     GetWindowBorders
 *     PtInRect
 *     SetOrClrWF
 *     xxxDispatchMessage
 *     xxxInternalEnumWindow
 *     xxxInternalGetMessage
 *     xxxRedrawTitle
 *     xxxReleaseCapture
 *     xxxSendHelpMessage
 *     xxxTranslateMessage
 *     xxxWaitMessageEx
 *     xxxWindowEvent
 */

void __fastcall xxxHelpLoop(struct tagWND *a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // r14
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  int WindowBorders; // eax
  _DWORD *v8; // r8
  LONG v9; // ecx
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  struct tagCURSOR *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  struct tagWND *v18; // rsi
  __int64 v19; // rdx
  struct tagWND *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  char v27; // cl
  int v28; // edi
  __int64 v29; // rdx
  struct tagWND *Parent; // rsi
  __int64 v31; // rdx
  unsigned int ContextHelpId; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  RECT rc; // [rsp+38h] [rbp-39h] BYREF
  struct tagMSG v38; // [rsp+48h] [rbp-29h] BYREF
  __int128 v39; // [rsp+78h] [rbp+7h] BYREF
  POINT pt; // [rsp+88h] [rbp+17h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp+1Fh] BYREF
  ULONG_PTR v42[2]; // [rsp+A0h] [rbp+2Fh] BYREF

  memset(&v38, 0, sizeof(v38));
  v3 = PtiCurrent((__int64)a1, a2);
  pt = 0LL;
  v39 = 0LL;
  xxxWindowEvent(0xCu, a1, 0, 0, 0);
  UserSessionState = W32GetUserSessionState(v4);
  zzzSetCursor(*(struct tagCURSOR **)(UserSessionState + 29688), v6);
  xxxCapture(v3, a1, 4);
  WindowBorders = GetWindowBorders(*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL), *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL));
  v8 = (_DWORD *)*((_QWORD *)a1 + 5);
  v9 = v8[24] - WindowBorders;
  rc.left = WindowBorders + v8[22];
  v10 = v8[23];
  rc.right = v9;
  v11 = (unsigned int)(WindowBorders + v10);
  v12 = (unsigned int)(v8[25] - WindowBorders);
  rc.top = v11;
  rc.bottom = v12;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( *(struct tagWND **)(*((_QWORD *)v3 + 59) + 128LL) != a1 )
      {
        goto LABEL_35;
      }
      if ( (unsigned int)xxxInternalGetMessage(&v38, 0LL, 0, 0, 2, 0) )
      {
        break;
      }
      xxxWaitMessageEx(15615LL, 0LL, 0LL);
    }
    if ( v38.message == 161 )
    {
      goto LABEL_35;
    }
    if ( v38.message == 513 )
    {
      if ( !PtInRect(&rc, v38.pt) )
      {
        goto LABEL_35;
      }
      v17 = xxxWindowHitTest((__int64)a1, *(_QWORD *)&v38.pt, 0LL, 0);
      v18 = (struct tagWND *)ValidateHwnd(v17);
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&rc, (__int64)v18);
      if ( (unsigned int)IsHelpParent(v18) )
      {
        pt = v38.pt;
        v39 = (unsigned __int64)v18;
        xxxInternalEnumWindow(v18, (__int64 (__fastcall *)(__int64, __int64))EnumPwndDlgChildProc, (__int64)&v39, 1);
        v18 = (struct tagWND *)*((_QWORD *)&v39 + 1);
      }
      v20 = 0LL;
      if ( v18 != a1 )
      {
        v20 = v18;
      }
      if ( !v20 && (!*(_DWORD *)(*((_QWORD *)a1 + 5) + 280LL) || (v20 = a1) == 0LL) )
      {
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v19);
        goto LABEL_35;
      }
      Win32HM_LockIntoThread<0>((__int64)v3, (__int64)v20, BugCheckParameter3);
      v22 = W32GetUserSessionState(v21);
      zzzSetCursor(*(struct tagCURSOR **)(v22 + 23064), v23);
      xxxReleaseCapture(v25, v24);
      xxxRedrawTitle(a1, 0);
      SetOrClrWF(0, a1, 0x580u, 1);
      xxxInternalGetMessage(&v38, 0LL, 0, 0, 1, 1);
      xxxWindowEvent(0x800Au, a1, -2, 4, 0);
      xxxWindowEvent(0xDu, a1, 0, 0, 0);
      v26 = *((_QWORD *)v20 + 5);
      v27 = *(_BYTE *)(v26 + 31);
      if ( (v27 & 0xC0) != 0x40 || (v28 = *(_DWORD *)(v26 + 320), v28 == 0xFFFF) )
      {
        v28 = -1;
      }
      if ( (v27 & 8) != 0 )
      {
        Parent = (struct tagWND *)GetParent(v20);
        if ( !Parent )
        {
LABEL_31:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v29);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v31);
          return;
        }
      }
      else
      {
        Parent = v20;
      }
      Win32HM_LockIntoThread<0>((__int64)v3, (__int64)Parent, v42);
      ContextHelpId = GetContextHelpId(v20);
      xxxSendHelpMessage(Parent, 1LL, v28, *(_QWORD *)v20, ContextHelpId);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v42, v33);
      goto LABEL_31;
    }
    v12 = v38.message - 516;
    if ( (unsigned int)v12 <= 7 )
    {
      v11 = 137LL;
      if ( _bittest((const int *)&v11, v12) )
      {
        goto LABEL_35;
      }
    }
    if ( v38.message != 512 )
    {
      break;
    }
    if ( PtInRect(&rc, v38.pt) )
    {
      v15 = *(struct tagCURSOR **)(W32GetUserSessionState(v13) + 29688);
    }
    else
    {
      v15 = *(struct tagCURSOR **)(W32GetUserSessionState(v13) + 23064);
    }
    zzzSetCursor(v15, v14);
LABEL_16:
    xxxInternalGetMessage(&v38, 0LL, 0, 0, 1, 1);
    xxxTranslateMessage(&v38, 0LL);
    xxxDispatchMessage(&v38, v16);
  }
  if ( v38.message != 256 || v38.wParam != 27 )
  {
    goto LABEL_16;
  }
  xxxInternalGetMessage(&v38, 0LL, 0, 0, 1, 1);
LABEL_35:
  xxxReleaseCapture(v12, v11);
  v35 = W32GetUserSessionState(v34);
  zzzSetCursor(*(struct tagCURSOR **)(v35 + 23064), v36);
  xxxRedrawTitle(a1, 0);
  SetOrClrWF(0, a1, 0x580u, 1);
  xxxWindowEvent(0x800Au, a1, -2, 4, 0);
  xxxWindowEvent(0xDu, a1, 0, 0, 0);
}
