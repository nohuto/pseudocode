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

void __fastcall xxxHelpLoop(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  int WindowBorders; // eax
  _DWORD *v8; // r8
  LONG v9; // ecx
  int v10; // edx
  LONG v11; // ecx
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  struct tagCURSOR *v16; // rcx
  __int64 v17; // rax
  struct tagWND *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rdx
  struct tagWND *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdi
  char v27; // cl
  int v28; // edi
  __int64 v29; // rdx
  __int64 Parent; // rsi
  __int64 v31; // rdx
  unsigned int ContextHelpId; // eax
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  RECT rc; // [rsp+38h] [rbp-39h] BYREF
  struct tagMSG v39; // [rsp+48h] [rbp-29h] BYREF
  __int128 v40; // [rsp+78h] [rbp+7h] BYREF
  POINT pt; // [rsp+88h] [rbp+17h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp+1Fh] BYREF
  ULONG_PTR v43[2]; // [rsp+A0h] [rbp+2Fh] BYREF

  memset(&v39, 0, sizeof(v39));
  v2 = PtiCurrent();
  pt = 0LL;
  v40 = 0LL;
  xxxWindowEvent(0xCu, a1, 0, 0, 0);
  UserSessionState = W32GetUserSessionState(v4, v3);
  zzzSetCursor(*(struct tagCURSOR **)(UserSessionState + 29688), v6);
  xxxCapture(v2, a1, 4);
  WindowBorders = GetWindowBorders(*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL), *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL));
  v8 = (_DWORD *)*((_QWORD *)a1 + 5);
  v9 = v8[24] - WindowBorders;
  rc.left = WindowBorders + v8[22];
  v10 = v8[23];
  rc.right = v9;
  v11 = v8[25] - WindowBorders;
  rc.top = WindowBorders + v10;
  rc.bottom = v11;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( *(struct tagWND **)(*((_QWORD *)v2 + 59) + 128LL) != a1 )
      {
        goto LABEL_35;
      }
      if ( (unsigned int)xxxInternalGetMessage(&v39, 0LL, 0, 0, 2, 0) )
      {
        break;
      }
      xxxWaitMessageEx(15615LL, 0LL, 0LL);
    }
    if ( v39.message == 161 )
    {
      goto LABEL_35;
    }
    if ( v39.message == 513 )
    {
      if ( !PtInRect(&rc, v39.pt) )
      {
        goto LABEL_35;
      }
      v17 = xxxWindowHitTest((__int64)a1, v39.pt, 0LL, 0);
      v18 = (struct tagWND *)ValidateHwnd(v17);
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(&rc, (__int64)v18);
      if ( (unsigned int)IsHelpParent(v18, v19) )
      {
        pt = v39.pt;
        v40 = (unsigned __int64)v18;
        xxxInternalEnumWindow(v18, (__int64 (__fastcall *)(__int64, __int64))EnumPwndDlgChildProc, (__int64)&v40, 1u);
        v18 = (struct tagWND *)*((_QWORD *)&v40 + 1);
      }
      v21 = 0LL;
      if ( v18 != a1 )
      {
        v21 = v18;
      }
      if ( !v21 && (!*(_DWORD *)(*((_QWORD *)a1 + 5) + 280LL) || (v21 = a1) == 0LL) )
      {
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rc.left, v20);
        goto LABEL_35;
      }
      Win32HM_LockIntoThread<0>((__int64)v2, (__int64)v21, BugCheckParameter3);
      v24 = W32GetUserSessionState(v23, v22);
      zzzSetCursor(*(struct tagCURSOR **)(v24 + 23064), v25);
      xxxReleaseCapture();
      xxxRedrawTitle(a1, 4096LL);
      SetOrClrWF(0, a1, 0x580u, 1);
      xxxInternalGetMessage(&v39, 0LL, 0, 0, 1, 1);
      xxxWindowEvent(0x800Au, a1, -2, 4, 0);
      xxxWindowEvent(0xDu, a1, 0, 0, 0);
      v26 = *((_QWORD *)v21 + 5);
      v27 = *(_BYTE *)(v26 + 31);
      if ( (v27 & 0xC0) != 0x40 || (v28 = *(_DWORD *)(v26 + 320), v28 == 0xFFFF) )
      {
        v28 = -1;
      }
      if ( (v27 & 8) != 0 )
      {
        Parent = GetParent(v21);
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
        Parent = (__int64)v21;
      }
      Win32HM_LockIntoThread<0>((__int64)v2, Parent, v43);
      ContextHelpId = GetContextHelpId(v21);
      xxxSendHelpMessage(Parent, 1, v28, *(_QWORD *)v21, ContextHelpId);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v43, v33);
      goto LABEL_31;
    }
    if ( v39.message - 516 <= 7 )
    {
      v12 = 137;
      if ( _bittest(&v12, v39.message - 516) )
      {
        goto LABEL_35;
      }
    }
    if ( v39.message != 512 )
    {
      break;
    }
    if ( PtInRect(&rc, v39.pt) )
    {
      v16 = *(struct tagCURSOR **)(W32GetUserSessionState(v14, v13) + 29688);
    }
    else
    {
      v16 = *(struct tagCURSOR **)(W32GetUserSessionState(v14, v13) + 23064);
    }
    zzzSetCursor(v16, v15);
LABEL_16:
    xxxInternalGetMessage(&v39, 0LL, 0, 0, 1, 1);
    xxxTranslateMessage(&v39, 0);
    xxxDispatchMessage(&v39);
  }
  if ( v39.message != 256 || v39.wParam != 27 )
  {
    goto LABEL_16;
  }
  xxxInternalGetMessage(&v39, 0LL, 0, 0, 1, 1);
LABEL_35:
  xxxReleaseCapture();
  v36 = W32GetUserSessionState(v35, v34);
  zzzSetCursor(*(struct tagCURSOR **)(v36 + 23064), v37);
  xxxRedrawTitle(a1, 4096LL);
  SetOrClrWF(0, a1, 0x580u, 1);
  xxxWindowEvent(0x800Au, a1, -2, 4, 0);
  xxxWindowEvent(0xDu, a1, 0, 0, 0);
}
