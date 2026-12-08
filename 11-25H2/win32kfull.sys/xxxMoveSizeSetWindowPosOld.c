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
  __int64 v8; // rdx
  _OWORD *v9; // r10
  char v10; // di
  char v11; // bp
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  char v16; // di
  char v17; // bp
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // di
  char v22; // bp
  __int64 v23; // rbx
  __int64 v24; // rax
  char v25; // r15
  char v26; // r14
  _DWORD *v27; // rcx
  int v28; // edi
  int v29; // ebp
  int v30; // ebx
  int v31; // esi
  __int64 v32; // rax
  __int64 v33; // [rsp+40h] [rbp-68h]
  __int64 v34; // [rsp+48h] [rbp-60h]
  __int64 v35; // [rsp+50h] [rbp-58h]
  __int64 v36; // [rsp+58h] [rbp-50h]
  __int64 v37; // [rsp+60h] [rbp-48h]
  __int64 v38; // [rsp+68h] [rbp-40h]
  struct tagRECT v39; // [rsp+70h] [rbp-38h] BYREF

  v4 = (struct tagRECT *)*(unsigned int *)(*((_QWORD *)a1 + 2) + 384LL);
  if ( ((unsigned __int8)v4 & 0x10) != 0 )
  {
    v39 = *a2;
    WindowActions::xxxInterceptMoveSizeSetWindowPos(a1, (struct MOVESIZEDATA *)&v39, v4);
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        5u,
        1u,
        0xBu,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        a2->left,
        a2->top,
        a2->right,
        a2->bottom,
        a2->right - a2->left,
        a2->bottom - a2->top);
    }
    v9 = InternalBeginDeferWindowPos(1LL, (__int64)a2);
    if ( v9 )
    {
      v14 = _DeferWindowPos(
              (__int64)v9,
              *((_QWORD *)a1 + 2),
              0LL,
              a2->left,
              a2->top,
              a2->right - a2->left,
              a2->bottom - a2->top,
              524820,
              0);
      if ( v14 )
      {
        *(_QWORD *)(*(_QWORD *)(v14 + 40) + 128LL) = **((_QWORD **)a1 + 27);
        *(_DWORD *)(*(_QWORD *)(v14 + 40) + 156LL) |= 0x200u;
        if ( (unsigned int)xxxEndDeferWindowPosEx((struct tagSMWP *)v14, 0) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v25 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v26 = 0;
          }
          if ( v25 || v26 )
          {
            v27 = *(_DWORD **)(*((_QWORD *)a1 + 2) + 40LL);
            v28 = v27[25];
            v29 = v27[23];
            v30 = v27[24];
            v31 = v27[22];
            v32 = W32GetUserSessionState(v27, v20);
            LODWORD(v38) = v28 - v29;
            LODWORD(v37) = v30 - v31;
            LODWORD(v36) = v28;
            LODWORD(v35) = v30;
            LODWORD(v34) = v29;
            LODWORD(v33) = v31;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              *(void **)(v32 + 56744),
              5u,
              1u,
              0xFu,
              (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
              v33,
              v34,
              v35,
              v36,
              v37,
              v38);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v21 = 0;
          }
          v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v23 = **((_QWORD **)a1 + 2);
            v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              *(void **)(v24 + 56744),
              2u,
              1u,
              0xEu,
              (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
              v23);
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v16 = 0;
        }
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = **((_QWORD **)a1 + 2);
          v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v19 + 56744),
            2u,
            1u,
            0xDu,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
            v18);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v10 = 0;
      }
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v12 = **((_QWORD **)a1 + 2);
        v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(v13 + 56744),
          2u,
          1u,
          0xCu,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
          v12);
      }
    }
  }
}
