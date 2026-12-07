/*
 * XREFs of ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 * Callers:
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 * Callees:
 *     ?DrawGroove@@YAXPEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@H@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     __security_check_cookie
 *     DrawPushButton
 *     GrePatBlt
 *     WPP_RECORDER_AND_TRACE_SF_ql
 *     WPP_RECORDER_AND_TRACE_SF_qlDdddddddddddd
 */

void __fastcall DrawThumb2(struct tagWND *a1, struct tagSBCALC *a2, HDC a3, HBRUSH a4, int a5, char a6)
{
  HBRUSH v6; // r13
  HDC v7; // r14
  struct tagSBCALC *v8; // rbx
  struct tagWND *v9; // r12
  char v10; // bp
  char v11; // al
  int v12; // esi
  char v13; // r15
  int v14; // r13d
  int v15; // r12d
  int v16; // r15d
  int v17; // r14d
  int v18; // esi
  int v19; // edi
  __int64 v20; // rbp
  int v21; // eax
  int v22; // ebx
  __int64 UserSessionState; // rax
  int v24; // ecx
  RECT *p_top; // rax
  RECT *v26; // rdi
  LONG v27; // ecx
  LONG v28; // eax
  LONG v29; // eax
  LONG v30; // ecx
  __int64 v31; // rdi
  _DWORD *v32; // rdx
  char v33; // di
  __int64 v34; // rax
  __int64 v35; // [rsp+20h] [rbp-128h]
  __int64 v36; // [rsp+28h] [rbp-120h]
  __int64 v37; // [rsp+30h] [rbp-118h]
  __int64 v38; // [rsp+38h] [rbp-110h]
  char v39; // [rsp+68h] [rbp-E0h]
  char v40; // [rsp+78h] [rbp-D0h]
  char v41; // [rsp+C0h] [rbp-88h]
  char v42; // [rsp+C1h] [rbp-87h]
  int v43; // [rsp+C4h] [rbp-84h]
  int v44; // [rsp+C8h] [rbp-80h]
  int v45; // [rsp+CCh] [rbp-7Ch]
  int v46; // [rsp+D0h] [rbp-78h]
  char v47; // [rsp+D4h] [rbp-74h]
  struct tagSBCALC *v49; // [rsp+E0h] [rbp-68h]
  RECT v52; // [rsp+F8h] [rbp-50h] BYREF

  v52 = 0LL;
  v6 = a4;
  v7 = a3;
  v49 = a2;
  v8 = a2;
  v9 = a1;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  v42 = (char)a2;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  v41 = v11;
  if ( (_BYTE)a2 || v11 )
  {
    v14 = *((_DWORD *)v8 + 10);
    v15 = *((_DWORD *)v8 + 9);
    v16 = *((_DWORD *)v8 + 8);
    v17 = *((_DWORD *)v8 + 7);
    v18 = *((_DWORD *)v8 + 6);
    v19 = *((_DWORD *)v8 + 5);
    v43 = *((_DWORD *)v8 + 15);
    v44 = *((_DWORD *)v8 + 14);
    v20 = *(_QWORD *)a1;
    v45 = *((_DWORD *)v8 + 13);
    v46 = *((_DWORD *)v8 + 12);
    v21 = *((_DWORD *)v8 + 11);
    v22 = *((_DWORD *)v8 + 4);
    v47 = v21;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    v40 = v16;
    v13 = a6;
    v39 = v18;
    v12 = a5;
    WPP_RECORDER_AND_TRACE_SF_qlDdddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v42,
      v41,
      *(void **)(UserSessionState + 56744),
      v35,
      v36,
      v37,
      v38,
      v20,
      a5,
      a6,
      v22,
      v19,
      v39,
      v17,
      v40,
      v15,
      v14,
      v47,
      v46,
      v45,
      v44,
      v43);
    v8 = v49;
    v7 = a3;
    v9 = a1;
    v6 = a4;
    v10 = 1;
  }
  else
  {
    v12 = a5;
    v13 = a6;
  }
  if ( *((_DWORD *)v8 + 4) >= *((_DWORD *)v8 + 5)
    || (v24 = *((_DWORD *)v8 + 6), a2 = (struct tagSBCALC *)*((unsigned int *)v8 + 7), v24 >= (int)a2) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_ql(WPP_GLOBAL_Control->Logger, v10, v33, *(void **)(v34 + 56744), 3u, v36, 0x15u, v38);
    }
  }
  else
  {
    p_top = (RECT *)&v52.top;
    if ( v12 )
    {
      p_top = &v52;
    }
    v26 = &v52;
    if ( v12 )
    {
      v26 = (RECT *)&v52.top;
    }
    p_top->left = v24;
    p_top->right = (int)a2;
    if ( (v13 & 3) == 3 || (v27 = *((_DWORD *)v8 + 9), *((_DWORD *)v8 + 10) - v27 < *((_DWORD *)v8 + 8)) )
    {
      v26->left = *((_DWORD *)v8 + 9);
      v26->right = *((_DWORD *)v8 + 10);
      DrawGroove(v7, v6, &v52, v12);
    }
    else
    {
      v28 = *((_DWORD *)v8 + 13);
      if ( v27 < v28 )
      {
        v26->left = v27;
        v26->right = v28;
        DrawGroove(v7, v6, &v52, v12);
      }
      v29 = *((_DWORD *)v8 + 12);
      v30 = *((_DWORD *)v8 + 10);
      if ( v29 < v30 )
      {
        v26->right = v30;
        v26->left = v29;
        DrawGroove(v7, v6, &v52, v12);
      }
      v26->left = *((_DWORD *)v8 + 13);
      v26->right = *((_DWORD *)v8 + 12);
      DrawPushButton((Gre::Base *)v7, &v52, 0, 0);
      v31 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 760LL);
      if ( v31
        && (unsigned int)(*(_DWORD *)(v31 + 56) - 2) <= 1
        && v9 == *(struct tagWND **)(v31 + 8)
        && ((*(_DWORD *)v31 >> 1) & 1) == v12 )
      {
        if ( (*(_DWORD *)v31 & 8) != 0 )
        {
          RecalcTrackRect((struct tagSBTRACK *)v31);
          *(_DWORD *)v31 &= ~8u;
        }
        v32 = (_DWORD *)(v31 + 32);
        if ( v12 )
        {
          v32 = (_DWORD *)(v31 + 36);
        }
        if ( *(_DWORD *)(v31 + 56) == 2 )
        {
          v32[2] = *((_DWORD *)v8 + 13);
        }
        else
        {
          *v32 = *((_DWORD *)v8 + 12);
        }
        if ( *v32 < v32[2] )
        {
          GrePatBlt(
            (Gre::Base *)v7,
            *(_DWORD *)(v31 + 32),
            *(_DWORD *)(v31 + 36),
            *(_DWORD *)(v31 + 40) - *(_DWORD *)(v31 + 32),
            *(_DWORD *)(v31 + 44) - *(_DWORD *)(v31 + 36),
            5570569);
        }
      }
    }
  }
}
