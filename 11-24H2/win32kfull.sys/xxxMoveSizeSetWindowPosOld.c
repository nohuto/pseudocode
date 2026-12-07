/*
 * XREFs of ?xxxMoveSizeSetWindowPosOld@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?xxxInterceptMoveSizeSetWindowPos@WindowActions@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 *     InternalBeginDeferWindowPos
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxEndDeferWindowPosEx
 */

void __fastcall xxxMoveSizeSetWindowPosOld(struct MOVESIZEDATA *a1, struct tagRECT *a2)
{
  struct tagRECT *v4; // r8
  char v5; // r15
  char v6; // bp
  __int64 UserSessionState; // rax
  _OWORD *v8; // r10
  char v9; // di
  char v10; // bp
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // di
  char v15; // bp
  __int64 v16; // rbx
  __int64 v17; // rax
  char v18; // di
  char v19; // bp
  __int64 v20; // rbx
  __int64 v21; // rax
  char v22; // r15
  char v23; // r14
  _DWORD *v24; // rcx
  int v25; // edi
  int v26; // ebp
  int v27; // ebx
  int v28; // esi
  __int64 v29; // rax
  __int64 v30; // [rsp+40h] [rbp-68h]
  __int64 v31; // [rsp+48h] [rbp-60h]
  __int64 v32; // [rsp+50h] [rbp-58h]
  __int64 v33; // [rsp+58h] [rbp-50h]
  __int64 v34; // [rsp+60h] [rbp-48h]
  __int64 v35; // [rsp+68h] [rbp-40h]
  __int128 v36; // [rsp+70h] [rbp-38h] BYREF

  v4 = (struct tagRECT *)*(unsigned int *)(*((_QWORD *)a1 + 2) + 384LL);
  if ( ((unsigned __int8)v4 & 0x10) != 0 )
  {
    v36 = (__int128)*a2;
    WindowActions::xxxInterceptMoveSizeSetWindowPos(a1, (struct MOVESIZEDATA *)&v36, v4);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v5 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v6 = 0;
    }
    if ( v5 || v6 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        5u,
        1u,
        0xBu,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        a2->left,
        a2->top,
        a2->right,
        a2->bottom,
        a2->right - a2->left,
        a2->bottom - a2->top);
    }
    v8 = InternalBeginDeferWindowPos(1LL);
    if ( v8 )
    {
      v13 = _DeferWindowPos(
              (__int64)v8,
              *((_QWORD *)a1 + 2),
              0LL,
              a2->left,
              a2->top,
              a2->right - a2->left,
              a2->bottom - a2->top,
              524820,
              0);
      if ( v13 )
      {
        *(_QWORD *)(*(_QWORD *)(v13 + 40) + 128LL) = **((_QWORD **)a1 + 27);
        *(_DWORD *)(*(_QWORD *)(v13 + 40) + 156LL) |= 0x200u;
        if ( (unsigned int)xxxEndDeferWindowPosEx((struct tagSMWP *)v13) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v22 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v23 = 0;
          }
          if ( v22 || v23 )
          {
            v24 = *(_DWORD **)(*((_QWORD *)a1 + 2) + 40LL);
            v25 = v24[25];
            v26 = v24[23];
            v27 = v24[24];
            v28 = v24[22];
            v29 = W32GetUserSessionState(v24);
            LODWORD(v35) = v25 - v26;
            LODWORD(v34) = v27 - v28;
            LODWORD(v33) = v25;
            LODWORD(v32) = v27;
            LODWORD(v31) = v26;
            LODWORD(v30) = v28;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              *(void **)(v29 + 56744),
              5u,
              1u,
              0xFu,
              (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
              v30,
              v31,
              v32,
              v33,
              v34,
              v35);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v18 = 0;
          }
          v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v20 = **((_QWORD **)a1 + 2);
            v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v18,
              v19,
              *(void **)(v21 + 56744),
              2u,
              1u,
              0xEu,
              (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
              v20);
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v14 = 0;
        }
        v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v16 = **((_QWORD **)a1 + 2);
          v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v14,
            v15,
            *(void **)(v17 + 56744),
            2u,
            1u,
            0xDu,
            (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
            v16);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = **((_QWORD **)a1 + 2);
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(v12 + 56744),
          2u,
          1u,
          0xCu,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
          v11);
      }
    }
  }
}
