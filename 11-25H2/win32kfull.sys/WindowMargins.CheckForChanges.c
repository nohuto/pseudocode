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

struct WindowMargins::CWindowMarginProp *__fastcall WindowMargins::CheckForChanges(struct tagWND *a1, __int64 a2)
{
  int v2; // r14d
  char v4; // r12
  struct WindowMargins::CWindowMarginProp *result; // rax
  char v6; // si
  char v7; // di
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rdi
  char v11; // bp
  char v12; // bl
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // si
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  __int64 v19; // r15
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // rax
  void *v24; // r9
  __int64 v25; // rbx
  void *v26; // rax
  __int64 v27; // rdx
  int v28; // ecx
  INT WindowDpiLastNotify; // eax
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 UserSessionState; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // rax
  void *v36; // r9
  __int64 v37; // rax
  __int64 v38; // [rsp+20h] [rbp-A8h]
  __int64 v39; // [rsp+28h] [rbp-A0h]
  __int64 v40; // [rsp+30h] [rbp-98h]
  __int64 v41; // [rsp+38h] [rbp-90h]
  char v42; // [rsp+D8h] [rbp+10h]
  __int64 v43; // [rsp+E0h] [rbp+18h]
  unsigned __int64 v44; // [rsp+E8h] [rbp+20h] BYREF

  v2 = a2;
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
    v31 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    v35 = WindowMargins::ChangeReasonToString(v2, v33, v34, *(_QWORD *)(UserSessionState + 56744));
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      v36,
      5u,
      0x15u,
      0x1Bu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
      v31,
      v35);
  }
  result = WindowMargins::CWindowMarginProp::GetOrCreate(a1, a2);
  v9 = (__int64)result;
  if ( !result )
  {
    return result;
  }
  v43 = 0LL;
  LOWORD(v10) = 0;
  if ( !v2 )
  {
    v44 = 0LL;
LABEL_27:
    v27 = *((_QWORD *)a1 + 5);
    v28 = *(_DWORD *)(v27 + 288) & 0xF;
    if ( v28 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v27 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v27 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v28
           && (v30 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v30 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
    v13 = *WindowMargins::CWindowMarginProp::CalculateWindowMargins(v9, &v44, a1, WindowDpiLastNotify, 1);
    v44 = v13;
    *(_QWORD *)(v9 + 44) = v13;
    goto LABEL_19;
  }
  v10 = *(_QWORD *)((char *)result + 44);
  v43 = v10;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v37 + 56744),
      5u,
      0x15u,
      0x1Cu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  v13 = 0LL;
  v44 = 0LL;
  if ( v2 != 4 )
  {
    goto LABEL_27;
  }
  CWindowProp::RemoveAndDeleteProp((CWindowProp *)v9);
LABEL_19:
  if ( __PAIR32__(WORD1(v43), v10) == (_DWORD)v13 )
  {
    v17 = BYTE6(v43);
    if ( WORD2(v43) == WORD2(v13) )
    {
      result = (struct WindowMargins::CWindowMarginProp *)HIWORD(v13);
      if ( HIWORD(v43) == HIWORD(v13) )
      {
        return result;
      }
    }
  }
  else
  {
    v17 = BYTE6(v43);
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = *(_QWORD *)a1;
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
    v23 = WindowMargins::ChangeReasonToString(v2, v21, v22, *(_QWORD *)(v20 + 56744));
    WPP_RECORDER_AND_TRACE_SF_ddddqdddds(
      WPP_GLOBAL_Control->Logger,
      v4,
      v42,
      v24,
      v38,
      v39,
      v40,
      v41,
      v13,
      SBYTE4(v44),
      SBYTE2(v44),
      SBYTE6(v44),
      v19,
      v10,
      SBYTE4(v43),
      SBYTE2(v43),
      v17,
      v23);
  }
  v25 = *(_QWORD *)a1;
  v26 = (void *)UserReferenceDwmApiPort(v18, v14, v15, v16);
  return (struct WindowMargins::CWindowMarginProp *)DwmAsyncNotifyWindowFrameMarginsChange(v26, v25, (__int16 *)&v44);
}
