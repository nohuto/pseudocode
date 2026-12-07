/*
 * XREFs of ?xxxProcessEnterMoveSizeRequest@MoveSizeApi@@YAXPEAUtagWND@@_K@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     INPUTDEST_FROM_PWND
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall MoveSizeApi::xxxProcessEnterMoveSizeRequest(MoveSizeApi *this, struct tagWND *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rax
  char v6; // si
  char v7; // r14
  void *v8; // r9
  char v9; // si
  char v10; // r14
  void *v11; // r9
  __int64 v12; // rax
  char v13; // si
  char v14; // r14
  void *v15; // r9
  __int64 v16; // r13
  char v17; // r14
  char v18; // r13
  int v19; // ebx
  __int64 UserSessionState; // rax
  _OWORD *v21; // rax
  _QWORD *v22; // rax
  char v23; // si
  char v24; // r14
  __int64 v25; // rbx
  void *v26; // r9
  const char *v27; // rax
  int v28; // [rsp+40h] [rbp-C0h]
  int v29; // [rsp+40h] [rbp-C0h]
  int v30; // [rsp+40h] [rbp-C0h]
  _QWORD *v31; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v32[30]; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v33[7]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 2);
  v5 = PtiFromThreadId(*(unsigned int *)a2);
  v31 = (_QWORD *)v5;
  if ( v5 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 536), 0, 0) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v29 = *(_DWORD *)a2;
        v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          v11,
          3u,
          1u,
          0x85u,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v29);
      }
    }
    else
    {
      v12 = v31[172];
      if ( (v12 & 0x8000000000LL) != 0 )
      {
        v31[172] = v12 & 0xFFFFFF7FFFFFFFFFuLL;
        v16 = *(_QWORD *)(v2 + 720);
        if ( v16 || !IsTopLevelWindow((__int64)this) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v23 = 0;
          }
          v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v25 = *(_QWORD *)this;
            v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            v27 = "already in MoveSize";
            if ( !v16 )
            {
              v27 = "not top level";
            }
            WPP_RECORDER_AND_TRACE_SF_qs(
              WPP_GLOBAL_Control->Logger,
              v23,
              v24,
              v26,
              3u,
              1u,
              0x87u,
              (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
              v25,
              v27);
          }
        }
        else
        {
          if ( (unsigned __int8)IsCapturedByThread((__int64)&v31) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v17 = 0;
            }
            v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v19 = *(_DWORD *)a2;
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v17,
                v18,
                *(void **)(UserSessionState + 56744),
                4u,
                1u,
                0x88u,
                (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
                v19);
            }
            v21 = INPUTDEST_FROM_PWND(v32, (__int64)this);
            v33[0] = *v21;
            v33[1] = v21[1];
            v33[2] = v21[2];
            v33[3] = v21[3];
            v33[4] = v21[4];
            v33[5] = v21[5];
            v33[6] = v21[6];
            ForceCapture(2LL, (__int64)v33);
            *(_BYTE *)(*(_QWORD *)(v2 + 472) + 344LL) |= 4u;
            *(_BYTE *)(v31[59] + 344LL) &= ~4u;
          }
          *(_QWORD *)(v2 + 816) = v31[102];
          v22 = v31;
          *(_QWORD *)(v2 + 804) = *(_QWORD *)((char *)v31 + 804);
          *(_DWORD *)(v2 + 812) = *((_DWORD *)v22 + 203);
          *(_QWORD *)(v2 + 824) = v31[103];
          MoveSizeApi::xxxEnterMoveSizeLoopOnThread(
            (MoveSizeApi *)v2,
            this,
            *(struct tagWND **)((char *)a2 + 4),
            (struct tagPOINT)*((unsigned int *)a2 + 3));
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v13 = 0;
        }
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = *(_DWORD *)a2;
          v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v13,
            v14,
            v15,
            3u,
            1u,
            0x86u,
            (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
            v30);
        }
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v6 = 0;
    }
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = *(_DWORD *)a2;
      v8 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        v8,
        3u,
        1u,
        0x84u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v28);
    }
  }
}
