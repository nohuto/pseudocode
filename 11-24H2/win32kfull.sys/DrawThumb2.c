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
  char v11; // dl
  char v12; // al
  int v13; // esi
  char v14; // r15
  int v15; // r13d
  int v16; // r12d
  int v17; // r15d
  int v18; // r14d
  int v19; // esi
  int v20; // edi
  __int64 v21; // rbp
  int v22; // eax
  int v23; // ebx
  __int64 UserSessionState; // rax
  LONG v25; // ecx
  LONG v26; // edx
  RECT *p_top; // rax
  RECT *v28; // rdi
  LONG v29; // ecx
  LONG v30; // eax
  LONG v31; // eax
  LONG v32; // ecx
  __int64 v33; // rdi
  _DWORD *v34; // rdx
  char v35; // di
  __int64 v36; // rax
  __int64 v37; // [rsp+20h] [rbp-128h]
  __int64 v38; // [rsp+28h] [rbp-120h]
  __int64 v39; // [rsp+30h] [rbp-118h]
  __int64 v40; // [rsp+38h] [rbp-110h]
  char v41; // [rsp+68h] [rbp-E0h]
  char v42; // [rsp+78h] [rbp-D0h]
  char v43; // [rsp+C0h] [rbp-88h]
  char v44; // [rsp+C1h] [rbp-87h]
  int v45; // [rsp+C4h] [rbp-84h]
  int v46; // [rsp+C8h] [rbp-80h]
  int v47; // [rsp+CCh] [rbp-7Ch]
  int v48; // [rsp+D0h] [rbp-78h]
  char v49; // [rsp+D4h] [rbp-74h]
  RECT v54; // [rsp+F8h] [rbp-50h] BYREF

  v54 = 0LL;
  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  v44 = v11;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  v43 = v12;
  if ( v11 || v12 )
  {
    v15 = *((_DWORD *)v8 + 10);
    v16 = *((_DWORD *)v8 + 9);
    v17 = *((_DWORD *)v8 + 8);
    v18 = *((_DWORD *)v8 + 7);
    v19 = *((_DWORD *)v8 + 6);
    v20 = *((_DWORD *)v8 + 5);
    v45 = *((_DWORD *)v8 + 15);
    v46 = *((_DWORD *)v8 + 14);
    v21 = *(_QWORD *)a1;
    v47 = *((_DWORD *)v8 + 13);
    v48 = *((_DWORD *)v8 + 12);
    v22 = *((_DWORD *)v8 + 11);
    v23 = *((_DWORD *)v8 + 4);
    v49 = v22;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    v42 = v17;
    v14 = a6;
    v41 = v19;
    v13 = a5;
    WPP_RECORDER_AND_TRACE_SF_qlDdddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v44,
      v43,
      *(void **)(UserSessionState + 56744),
      v37,
      v38,
      v39,
      v40,
      v21,
      a5,
      a6,
      v23,
      v20,
      v41,
      v18,
      v42,
      v16,
      v15,
      v49,
      v48,
      v47,
      v46,
      v45);
    v8 = a2;
    v7 = a3;
    v9 = a1;
    v6 = a4;
    v10 = 1;
  }
  else
  {
    v13 = a5;
    v14 = a6;
  }
  if ( *((_DWORD *)v8 + 4) >= *((_DWORD *)v8 + 5) || (v25 = *((_DWORD *)v8 + 6), v26 = *((_DWORD *)v8 + 7), v25 >= v26) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_ql(WPP_GLOBAL_Control->Logger, v10, v35, *(void **)(v36 + 56744), 3u, v38, 0x15u, v40);
    }
  }
  else
  {
    p_top = (RECT *)&v54.top;
    if ( v13 )
    {
      p_top = &v54;
    }
    v28 = &v54;
    if ( v13 )
    {
      v28 = (RECT *)&v54.top;
    }
    p_top->left = v25;
    p_top->right = v26;
    if ( (v14 & 3) == 3 || (v29 = *((_DWORD *)v8 + 9), *((_DWORD *)v8 + 10) - v29 < *((_DWORD *)v8 + 8)) )
    {
      v28->left = *((_DWORD *)v8 + 9);
      v28->right = *((_DWORD *)v8 + 10);
      DrawGroove(v7, v6, &v54, v13);
    }
    else
    {
      v30 = *((_DWORD *)v8 + 13);
      if ( v29 < v30 )
      {
        v28->left = v29;
        v28->right = v30;
        DrawGroove(v7, v6, &v54, v13);
      }
      v31 = *((_DWORD *)v8 + 12);
      v32 = *((_DWORD *)v8 + 10);
      if ( v31 < v32 )
      {
        v28->right = v32;
        v28->left = v31;
        DrawGroove(v7, v6, &v54, v13);
      }
      v28->left = *((_DWORD *)v8 + 13);
      v28->right = *((_DWORD *)v8 + 12);
      DrawPushButton((Gre::Base *)v7, &v54, 0, 0);
      v33 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 760LL);
      if ( v33
        && (unsigned int)(*(_DWORD *)(v33 + 56) - 2) <= 1
        && v9 == *(struct tagWND **)(v33 + 8)
        && ((*(_DWORD *)v33 >> 1) & 1) == v13 )
      {
        if ( (*(_DWORD *)v33 & 8) != 0 )
        {
          RecalcTrackRect((struct tagSBTRACK *)v33);
          *(_DWORD *)v33 &= ~8u;
        }
        v34 = (_DWORD *)(v33 + 32);
        if ( v13 )
        {
          v34 = (_DWORD *)(v33 + 36);
        }
        if ( *(_DWORD *)(v33 + 56) == 2 )
        {
          v34[2] = *((_DWORD *)v8 + 13);
        }
        else
        {
          *v34 = *((_DWORD *)v8 + 12);
        }
        if ( *v34 < v34[2] )
        {
          GrePatBlt(
            (Gre::Base *)v7,
            *(_DWORD *)(v33 + 32),
            *(_DWORD *)(v33 + 36),
            *(_DWORD *)(v33 + 40) - *(_DWORD *)(v33 + 32),
            *(_DWORD *)(v33 + 44) - *(_DWORD *)(v33 + 36),
            5570569);
        }
      }
    }
  }
}
