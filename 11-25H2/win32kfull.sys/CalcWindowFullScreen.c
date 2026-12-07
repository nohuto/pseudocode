/*
 * XREFs of CalcWindowFullScreen
 * Callers:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?UpdateWindowRects@@YAXPEAUtagWND@@PEBUtagPOINT@@PEBUtagSIZE@@PEAH3@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     CalcWindowFullScreenForDesktop
 *     xxxCreateWindowEx
 *     xxxSetWindowStyle
 * Callees:
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetMonitorRectForWindow
 *     GetWindowDpiLastNotify
 *     PostShellHookMessagesEx
 *     RemoveWindowFullScreen
 *     UnionRect
 *     WPP_RECORDER_AND_TRACE_SF_sq
 */

void __fastcall CalcWindowFullScreen(struct tagWND *a1)
{
  bool v1; // si
  char v3; // r14
  struct tagMONITOR *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rax
  int v7; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // r15
  __int64 v18; // rbx
  void *v19; // r9
  const char *v20; // rax
  RECT rcSrc2; // [rsp+50h] [rbp-9h] BYREF
  RECT rcSrc1; // [rsp+60h] [rbp+7h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp+17h] BYREF

  v1 = 0;
  rcDst = 0LL;
  if ( IsTopLevelWindow((__int64)a1) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
  {
    v3 = 1;
    v4 = _MonitorFromWindowInternal(a1, 2u, 0);
    if ( v4 )
    {
      v5 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v5 + 30) & 0xC4) == 0xC4 )
      {
        v6 = *(_QWORD *)(v5 + 88);
        rcSrc1 = *(RECT *)(v5 + 104);
        if ( v6 != *(_QWORD *)(v5 + 104) || *(_QWORD *)(v5 + 96) != *(_QWORD *)(v5 + 112) )
        {
          v7 = *(_DWORD *)(v5 + 288) & 0xF;
          if ( v7 == 3 )
          {
            WindowDpiLastNotify = (*(_DWORD *)(v5 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v5 + 232) & 0x400) != 0 )
          {
            WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v7
                 && (v9 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v9 + 8) + 64LL) & 1) != 0 )
          {
            WindowDpiLastNotify = 96;
          }
          else
          {
            WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
          }
          rcSrc1.top = *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL) + GetDpiDependentMetric(2, WindowDpiLastNotify);
        }
      }
      else
      {
        rcSrc1 = *(RECT *)(v5 + 88);
      }
      rcSrc2 = (RECT)*GetMonitorRectForWindow((__m128i *)&rcSrc2, (__int64)v4, a1);
      UnionRect(&rcDst, &rcSrc1, &rcSrc2);
      v10 = *(_QWORD *)&rcDst.left - *(_QWORD *)&rcSrc1.left;
      if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left )
      {
        v10 = *(_QWORD *)&rcDst.right - *(_QWORD *)&rcSrc1.right;
      }
      v1 = v10 == 0;
    }
    if ( (unsigned int)Feature_FullScreenNotifyFix__private_IsEnabledDeviceUsageNoInline() && v1 )
    {
      if ( a1 == _GetShellWindow(*((struct tagDESKTOP **)a1 + 3)) )
      {
        goto LABEL_29;
      }
      v1 = 1;
      v12 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL);
      v11 = (v12 >> 4) & 2 | 1;
      if ( (v12 & 0x40) == 0 )
      {
        v11 = (v12 >> 4) & 2;
      }
      v13 = v11 | 1;
      if ( (v12 & 0x80u) == 0 )
      {
        v13 = v11;
      }
      if ( v13 )
      {
LABEL_29:
        v1 = 0;
      }
    }
    if ( v1 != ((*((_DWORD *)a1 + 95) & 0x400) != 0) )
    {
      v14 = *((_DWORD *)a1 + 95) ^ 0x400u;
      *((_DWORD *)a1 + 95) = v14;
      if ( *(_QWORD *)(W32GetUserSessionState(v14, v11) + 20064)
        && *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v16, v15) + 20064) + 144LL) == a1 )
      {
        if ( v1 )
        {
          EtwTraceForegroundWindowFullScreenStart(0LL);
        }
        else
        {
          EtwTraceForegroundWindowFullScreenStop(0LL);
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v17 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v3 = 0;
      }
      if ( v17 || v3 )
      {
        v18 = *(_QWORD *)a1;
        v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v15) + 56744);
        v20 = "enter";
        if ( !v1 )
        {
          v20 = "exit";
        }
        WPP_RECORDER_AND_TRACE_SF_sq(
          WPP_GLOBAL_Control->Logger,
          v17,
          v3,
          v19,
          5u,
          4u,
          0x23u,
          (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
          v20,
          v18);
      }
      PostShellHookMessagesEx((LastWokenThread *)(54 - (unsigned int)v1), *(_QWORD *)a1);
    }
  }
  else if ( _bittest((const signed __int32 *)a1 + 95, 0xAu) )
  {
    RemoveWindowFullScreen((__int64)a1);
  }
}
