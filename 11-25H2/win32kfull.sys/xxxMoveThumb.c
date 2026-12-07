/*
 * XREFs of ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 * Callers:
 *     ?xxxTrackThumb@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callees:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 *     ?SBPosFromPx@@YAHPEAUtagSBCALC@@H@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qddddddddddddd
 *     xxxDefWindowProc
 */

void __fastcall xxxMoveThumb(struct tagWND *a1, struct tagSBCALC *a2, int a3)
{
  int v3; // esi
  struct tagSBCALC *v4; // r13
  HWND v5; // r14
  char v6; // di
  char v7; // al
  int v8; // ebx
  int v9; // edi
  int v10; // esi
  int v11; // ebp
  int v12; // r14d
  int v13; // r15d
  int v14; // r12d
  int v15; // r13d
  __int64 UserSessionState; // rax
  __int64 v17; // rbx
  unsigned int v18; // eax
  struct tagWND *v19; // rdx
  char v20; // si
  struct tagTHREADINFO *v21; // rbx
  __int64 v22; // rax
  HDC DCEx; // rbp
  WPP_TRACE_CONTROL_BLOCK **v24; // rcx
  char v25; // r12
  struct tagTHREADINFO *v26; // rbx
  __int64 v27; // rax
  HBRUSH v28; // r12
  HDC v29; // rdx
  _DWORD *v30; // rbx
  char v31; // bl
  __int64 v32; // rax
  HDC v33; // rdx
  char v34; // bp
  struct tagTHREADINFO *v35; // rbx
  __int64 v36; // rax
  __int64 v37; // [rsp+20h] [rbp-F8h]
  __int64 v38; // [rsp+28h] [rbp-F0h]
  __int64 v39; // [rsp+30h] [rbp-E8h]
  __int64 v40; // [rsp+38h] [rbp-E0h]
  __int64 v41; // [rsp+48h] [rbp-D0h]
  __int64 v42; // [rsp+50h] [rbp-C8h]
  char v43; // [rsp+98h] [rbp-80h]
  char v44; // [rsp+B0h] [rbp-68h]
  int v45; // [rsp+B4h] [rbp-64h]
  int v46; // [rsp+B8h] [rbp-60h]
  int v47; // [rsp+BCh] [rbp-5Ch]
  int v48; // [rsp+C0h] [rbp-58h]
  __int64 v49; // [rsp+C8h] [rbp-50h]
  char v51; // [rsp+120h] [rbp+8h]
  __int64 v52; // [rsp+120h] [rbp+8h]
  char v55; // [rsp+138h] [rbp+20h]
  int v56; // [rsp+138h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  v5 = (HWND)a1;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v55 = v7;
  v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *((_DWORD *)a2 + 15);
    v9 = *((_DWORD *)a2 + 14);
    v10 = *((_DWORD *)a2 + 13);
    v11 = *((_DWORD *)a2 + 12);
    v12 = *((_DWORD *)a2 + 11);
    v13 = *((_DWORD *)a2 + 10);
    v14 = *((_DWORD *)a2 + 9);
    v15 = *((_DWORD *)a2 + 8);
    v45 = *((_DWORD *)a2 + 7);
    v46 = *((_DWORD *)a2 + 6);
    v47 = *((_DWORD *)a2 + 5);
    v48 = *((_DWORD *)a2 + 4);
    v49 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(a1, &WPP_RECORDER_INITIALIZED);
    v43 = v10;
    v3 = a3;
    WPP_RECORDER_AND_TRACE_SF_qddddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v55,
      v44,
      *(void **)(UserSessionState + 56744),
      v37,
      v38,
      v39,
      v40,
      v49,
      a3,
      v48,
      v47,
      v46,
      v45,
      v15,
      v14,
      v13,
      v12,
      v11,
      v43,
      v9,
      v8);
    v4 = a2;
    v5 = (HWND)a1;
    v6 = 1;
  }
  v17 = *(_QWORD *)(*((_QWORD *)v5 + 2) + 760LL);
  if ( !v17 || v3 == *(_DWORD *)(v17 + 76) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v34 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v34 || v6 )
    {
      v35 = *(struct tagTHREADINFO **)v5;
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v41) = v3;
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v34,
        v6,
        *(void **)(v36 + 56744),
        5u,
        9u,
        0x27u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v35,
        v41);
    }
  }
  else
  {
    while ( 1 )
    {
      v18 = SBPosFromPx(v4, (unsigned int)v3);
      *(_DWORD *)(v17 + 84) = v18;
      if ( v18 == *(_DWORD *)(v17 + 80) )
      {
LABEL_24:
        DCEx = _GetDCEx(v5, 0LL, 0x10001u);
        *((_DWORD *)v4 + 13) = v3;
        v56 = v3 + *((_DWORD *)v4 + 8);
        *((_DWORD *)v4 + 12) = v56;
        v24 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          LOBYTE(v24) = 0;
        }
        v51 = (char)v24;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v25 = 0;
        }
        if ( (_BYTE)v24 || v25 )
        {
          v26 = *(struct tagTHREADINFO **)v5;
          v27 = W32GetUserSessionState(v24, &WPP_RECORDER_INITIALIZED);
          LODWORD(v42) = v56;
          LODWORD(v41) = v3;
          WPP_RECORDER_AND_TRACE_SF_qdd(
            WPP_GLOBAL_Control->Logger,
            v51,
            v25,
            *(void **)(v27 + 56744),
            5u,
            9u,
            0x29u,
            (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
            v26,
            v41,
            v42);
        }
        v28 = (HBRUSH)xxxDefWindowProc((struct tagTHREADINFO **)v5, 311LL, (unsigned __int64)DCEx, *(_QWORD *)v5);
        v52 = GreSelectBrush((__int64)DCEx, (__int64)v28);
        v30 = *(_DWORD **)(*((_QWORD *)v5 + 2) + 760LL);
        if ( v30 )
        {
          DrawThumb2((struct tagWND *)v5, v4, DCEx, v28, (*v30 >> 1) & 1, 0);
          GreSelectBrush((__int64)DCEx, v52);
          _ReleaseDC((HWND)DCEx, v33);
          v30[19] = v3;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v6 = 0;
          }
          v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v6,
              v31,
              *(void **)(v32 + 56744),
              2u,
              9u,
              0x2Au,
              (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
              DCEx);
          }
          _ReleaseDC((HWND)DCEx, v29);
        }
        return;
      }
      v19 = *(struct tagWND **)(v17 + 24);
      if ( v19 )
      {
        xxxDoScroll(*(struct tagWND **)(v17 + 16), v19, 5, v18, (*(_DWORD *)v17 >> 1) & 1);
      }
      v17 = *(_QWORD *)(*((_QWORD *)v5 + 2) + 760LL);
      if ( !v17 || !*(_QWORD *)(v17 + 48) )
      {
        break;
      }
      *(_DWORD *)(v17 + 80) = *(_DWORD *)(v17 + 84);
      if ( v3 < *((_DWORD *)v4 + 14) + *((_DWORD *)v4 + 15) )
      {
        goto LABEL_24;
      }
      v3 = *((_DWORD *)v4 + 14) + *((_DWORD *)v4 + 15);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *(struct tagTHREADINFO **)v5;
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v20,
        *(void **)(v22 + 56744),
        3u,
        9u,
        0x28u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v21);
    }
  }
}
