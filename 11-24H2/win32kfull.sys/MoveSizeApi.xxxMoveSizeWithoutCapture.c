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
  char v6; // bl
  char v7; // si
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  char v12; // r15
  __int64 UserSessionState; // rax
  struct MOVESIZEDATA *v14; // r15
  struct MOVESIZEDATA *v15; // rdx
  unsigned int v16; // r8d
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rdx
  char v21; // bl
  char v22; // si
  __int64 v23; // rax
  char v24; // [rsp+60h] [rbp-20h]
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h] BYREF
  struct MOVESIZEDATA *MoveSizeData; // [rsp+78h] [rbp-8h] BYREF
  int v28; // [rsp+CCh] [rbp+4Ch]
  struct tagPOINT v29; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int x; // [rsp+D8h] [rbp+58h]

  x = a4.x;
  v29 = a3;
  v28 = HIDWORD(a2);
  v4 = (int)a2;
  MoveSizeData = MOVESIZEDATA::CreateMoveSizeData(this, (__int64)a2);
  if ( MoveSizeData )
  {
    v9 = *((_QWORD *)this + 5);
    v25 = 0LL;
    v10 = ValidateHmonitor(*(_QWORD *)(v9 + 256));
    v11 = *((_QWORD *)this + 5);
    v26 = v10;
    PhysicalToLogicalDPIPoint((__int64)&v25, (__int64)&v29, *(unsigned int *)(v11 + 288), (__int64)&v26);
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v12,
        v24,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x77u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v4,
        v28,
        v25,
        HIDWORD(v25));
    }
    xxxSendTransformableMessageTimeout(this, 0x231u, 0, 0, 0LL, 1, 1);
    v14 = MoveSizeData;
    v15 = MoveSizeData;
    v16 = x;
    *(struct tagPOINT *)((char *)MoveSizeData + 260) = v29;
    *((_DWORD *)v15 + 50) &= 0xFFFFC7FF;
    xxxInitializeMoveSizeData(this, v15, v16, (unsigned __int16)v4 | ((unsigned __int16)v28 << 16));
    xxxMS_TrackMove(
      this,
      514LL,
      0LL,
      (unsigned __int16)(*((_WORD *)v14 + 84) + v25) | ((unsigned __int16)(*((_WORD *)v14 + 86) + WORD2(v25)) << 16),
      v14);
    DWM_ARRANGEMENT_DATA::SetShrinkWidth((struct MOVESIZEDATA *)((char *)v14 + 400), 0, v14);
    DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)v14 + 400), v14, v17, v18);
    DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter((struct MOVESIZEDATA *)((char *)v14 + 400), 0LL, v14, v19);
    MOVESIZEDATA::FreeMoveSizeData(&MoveSizeData, v20);
    xxxSendTransformableMessageTimeout(this, 0x232u, 0, 0, 0LL, 1, 1);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 56744),
        4u,
        1u,
        0x78u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(v8 + 56744),
        2u,
        1u,
        0x76u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
  }
}
