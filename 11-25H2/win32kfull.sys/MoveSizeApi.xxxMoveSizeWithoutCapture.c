/*
 * XREFs of ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 * Callers:
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     ?CreateMoveSizeData@MOVESIZEDATA@@SAPEAU1@PEAUtagWND@@@Z
 *     ?FreeMoveSizeData@MOVESIZEDATA@@SAXPEAPEAU1@@Z
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall MoveSizeApi::xxxMoveSizeWithoutCapture(
        MoveSizeApi *this,
        struct tagWND *a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  int v4; // ebx
  __int64 v6; // rdx
  char v7; // bl
  char v8; // si
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  char v14; // r15
  __int64 UserSessionState; // rax
  struct MOVESIZEDATA *v16; // r15
  struct MOVESIZEDATA *v17; // rdx
  unsigned int v18; // r8d
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // rdx
  char v23; // bl
  char v24; // si
  __int64 v25; // rax
  char v26; // [rsp+60h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-18h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h] BYREF
  struct MOVESIZEDATA *MoveSizeData; // [rsp+78h] [rbp-8h] BYREF
  int v30; // [rsp+CCh] [rbp+4Ch]
  struct tagPOINT v31; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int x; // [rsp+D8h] [rbp+58h]

  x = a4.x;
  v31 = a3;
  v30 = HIDWORD(a2);
  v4 = (int)a2;
  MoveSizeData = MOVESIZEDATA::CreateMoveSizeData(this);
  if ( MoveSizeData )
  {
    v10 = *((_QWORD *)this + 5);
    v27 = 0LL;
    v11 = ValidateHmonitor(*(_QWORD *)(v10 + 256));
    v12 = *((_QWORD *)this + 5);
    v28 = v11;
    PhysicalToLogicalDPIPoint((__int64)&v27, (__int64)&v31, *(unsigned int *)(v12 + 288), (__int64)&v28);
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v14,
        v26,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x77u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        v4,
        v30,
        v27,
        HIDWORD(v27));
    }
    xxxSendTransformableMessageTimeout(this, 0x231u, 0, 0, 0LL, 1, 1);
    v16 = MoveSizeData;
    v17 = MoveSizeData;
    v18 = x;
    *(struct tagPOINT *)((char *)MoveSizeData + 260) = v31;
    *((_DWORD *)v17 + 50) &= 0xFFFFC7FF;
    xxxInitializeMoveSizeData(this, v17, v18, (unsigned __int16)v4 | ((unsigned __int16)v30 << 16));
    xxxMS_TrackMove(
      this,
      514,
      0LL,
      (unsigned __int16)(*((_WORD *)v16 + 84) + v27) | ((unsigned __int16)(*((_WORD *)v16 + 86) + WORD2(v27)) << 16),
      v16);
    DWM_ARRANGEMENT_DATA::SetShrinkWidth((struct MOVESIZEDATA *)((char *)v16 + 400), 0LL, v16);
    DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)v16 + 400), v16, v19, v20);
    DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter((struct MOVESIZEDATA *)((char *)v16 + 400), 0LL, v16, v21);
    MOVESIZEDATA::FreeMoveSizeData(&MoveSizeData);
    xxxSendTransformableMessageTimeout(this, 0x232u, 0, 0, 0LL, 1, 1);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v23 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 56744),
        4u,
        1u,
        0x78u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(v9 + 56744),
        2u,
        1u,
        0x76u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
  }
}
