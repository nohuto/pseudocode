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
  __int64 v8; // rsi
  __int64 v9; // rdi
  char v10; // bp
  char v11; // bl
  unsigned __int64 v12; // rbx
  char v13; // si
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // rax
  void *v19; // r9
  __int64 v20; // rbx
  void *v21; // rax
  __int64 v22; // rdx
  int v23; // ecx
  INT WindowDpiLastNotify; // eax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 UserSessionState; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // rax
  void *v31; // r9
  __int64 v32; // rax
  __int64 v33; // [rsp+20h] [rbp-A8h]
  __int64 v34; // [rsp+28h] [rbp-A0h]
  __int64 v35; // [rsp+30h] [rbp-98h]
  __int64 v36; // [rsp+38h] [rbp-90h]
  char v37; // [rsp+D8h] [rbp+10h]
  __int64 v38; // [rsp+E0h] [rbp+18h]
  unsigned __int64 v39; // [rsp+E8h] [rbp+20h] BYREF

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
    v26 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    v30 = WindowMargins::ChangeReasonToString(a2, v28, v29, *(_QWORD *)(UserSessionState + 56744));
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      v31,
      5u,
      0x15u,
      0x1Bu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v26,
      v30);
  }
  result = WindowMargins::CWindowMarginProp::GetOrCreate(a1);
  v8 = (__int64)result;
  if ( !result )
  {
    return result;
  }
  v38 = 0LL;
  LOWORD(v9) = 0;
  if ( !a2 )
  {
    v39 = 0LL;
LABEL_27:
    v22 = *((_QWORD *)a1 + 5);
    v23 = *(_DWORD *)(v22 + 288) & 0xF;
    if ( v23 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v22 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v22 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v23
           && (v25 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v25 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
    v12 = *WindowMargins::CWindowMarginProp::CalculateWindowMargins(v8, &v39, a1, WindowDpiLastNotify, 1);
    v39 = v12;
    *(_QWORD *)(v8 + 44) = v12;
    goto LABEL_19;
  }
  v9 = *(_QWORD *)((char *)result + 44);
  v38 = v9;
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
    v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(v32 + 56744),
      5u,
      0x15u,
      0x1Cu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  v12 = 0LL;
  v39 = 0LL;
  if ( a2 != 4 )
  {
    goto LABEL_27;
  }
  CWindowProp::RemoveAndDeleteProp((CWindowProp *)v8);
LABEL_19:
  if ( __PAIR32__(WORD1(v38), v9) == (_DWORD)v12 )
  {
    v13 = BYTE6(v38);
    if ( WORD2(v38) == WORD2(v12) )
    {
      result = (struct WindowMargins::CWindowMarginProp *)HIWORD(v12);
      if ( HIWORD(v38) == HIWORD(v12) )
      {
        return result;
      }
    }
  }
  else
  {
    v13 = BYTE6(v38);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = *(_QWORD *)a1;
    v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
    v18 = WindowMargins::ChangeReasonToString(a2, v16, v17, *(_QWORD *)(v15 + 56744));
    WPP_RECORDER_AND_TRACE_SF_ddddqdddds(
      WPP_GLOBAL_Control->Logger,
      v4,
      v37,
      v19,
      v33,
      v34,
      v35,
      v36,
      v12,
      SBYTE4(v39),
      SBYTE2(v39),
      SBYTE6(v39),
      v14,
      v9,
      SBYTE4(v38),
      SBYTE2(v38),
      v13,
      v18);
  }
  v20 = *(_QWORD *)a1;
  v21 = (void *)UserReferenceDwmApiPort();
  return (struct WindowMargins::CWindowMarginProp *)DwmAsyncNotifyWindowFrameMarginsChange(v21, v20, (__int16 *)&v39);
}
