/*
 * XREFs of ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 *     ?DwmSetBorderMargins@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     DwmChildRectChange
 *     InternalInvalidate3
 *     SetOrClrWF
 *     xxxBeginPaint
 *     xxxDoPaint
 *     xxxEndPaint
 *     xxxInternalDoSyncPaint
 *     xxxSendEraseBkgnd
 *     xxxSetWindowStyle
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     ?ChangeReasonToString@WindowMargins@@YAQEADW4ChangeReason@1@@Z
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     _IsTopLevelWindow
 *     DwmAsyncNotifyWindowFrameMarginsChange
 *     GetWindowDpiLastNotify
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddqdddds
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

struct WindowMargins::CWindowMarginProp *__fastcall WindowMargins::CheckForChanges(struct tagWND *a1, int a2)
{
  char v4; // r12
  struct WindowMargins::CWindowMarginProp *result; // rax
  char v6; // si
  char v7; // di
  struct WindowMargins::CWindowMarginProp *v8; // rsi
  __int64 v9; // rdi
  char v10; // bp
  char v11; // bl
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // si
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  __int64 v18; // r15
  const char *v19; // rax
  void *v20; // r9
  __int64 v21; // rbx
  void *v22; // rax
  __int64 v23; // rdx
  int v24; // ecx
  INT WindowDpiLastNotify; // eax
  __int64 v26; // rax
  __int64 v27; // rbx
  const char *v28; // rax
  void *v29; // r9
  __int64 UserSessionState; // rax
  __int64 v31; // [rsp+20h] [rbp-A8h]
  __int64 v32; // [rsp+28h] [rbp-A0h]
  __int64 v33; // [rsp+30h] [rbp-98h]
  __int64 v34; // [rsp+38h] [rbp-90h]
  char v35; // [rsp+D8h] [rbp+10h]
  __int64 v36; // [rsp+E0h] [rbp+18h]
  unsigned __int64 v37; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 1;
  if ( (unsigned int)(a2 - 3) > 1 )
  {
    result = (struct WindowMargins::CWindowMarginProp *)IsTopLevelWindow((__int64)a1);
    if ( !(_DWORD)result )
    {
      return result;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    v27 = *(_QWORD *)a1;
    W32GetUserSessionState(WPP_GLOBAL_Control);
    v28 = WindowMargins::ChangeReasonToString(a2);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      v29,
      5u,
      0x15u,
      0x1Bu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v27,
      v28);
  }
  result = WindowMargins::CWindowMarginProp::GetOrCreate(a1);
  v8 = result;
  if ( !result )
  {
    return result;
  }
  v36 = 0LL;
  LOWORD(v9) = 0;
  if ( !a2 )
  {
    v37 = 0LL;
LABEL_27:
    v23 = *((_QWORD *)a1 + 5);
    v24 = *(_DWORD *)(v23 + 288) & 0xF;
    if ( v24 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v23 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v23 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v24
           && (v26 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v26 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
    v12 = *WindowMargins::CWindowMarginProp::CalculateWindowMargins((__int64)v8, &v37, a1, WindowDpiLastNotify, 1);
    v37 = v12;
    *(_QWORD *)((char *)v8 + 44) = v12;
    goto LABEL_19;
  }
  v9 = *(_QWORD *)((char *)result + 44);
  v36 = v9;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56744),
      5u,
      0x15u,
      0x1Cu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  v12 = 0LL;
  v37 = 0LL;
  if ( a2 != 4 )
  {
    goto LABEL_27;
  }
  CWindowProp::RemoveAndDeleteProp(v8);
LABEL_19:
  if ( __PAIR32__(WORD1(v36), v9) == (_DWORD)v12 )
  {
    v16 = BYTE6(v36);
    if ( WORD2(v36) == WORD2(v12) )
    {
      result = (struct WindowMargins::CWindowMarginProp *)HIWORD(v12);
      if ( HIWORD(v36) == HIWORD(v12) )
      {
        return result;
      }
    }
  }
  else
  {
    v16 = BYTE6(v36);
  }
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v18 = *(_QWORD *)a1;
    W32GetUserSessionState(WPP_GLOBAL_Control);
    v19 = WindowMargins::ChangeReasonToString(a2);
    WPP_RECORDER_AND_TRACE_SF_ddddqdddds(
      WPP_GLOBAL_Control->Logger,
      v4,
      v35,
      v20,
      v31,
      v32,
      v33,
      v34,
      v12,
      SBYTE4(v37),
      SBYTE2(v37),
      SBYTE6(v37),
      v18,
      v9,
      SBYTE4(v36),
      SBYTE2(v36),
      v16,
      v19);
  }
  v21 = *(_QWORD *)a1;
  v22 = (void *)UserReferenceDwmApiPort(v17, v13, v14, v15);
  return (struct WindowMargins::CWindowMarginProp *)DwmAsyncNotifyWindowFrameMarginsChange(v22, v21, (__int16 *)&v37);
}
