/*
 * XREFs of ?xxxTrackThumb@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     GetMouseMessageString
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_qsDdddddddddddddd
 *     xxxEndScroll
 */

void __fastcall xxxTrackThumb(struct tagWND *a1, __int64 a2, __int64 a3, unsigned __int64 a4, struct tagSBCALC *a5)
{
  __int16 v5; // bp
  int v6; // r14d
  struct tagWND *v7; // rsi
  __int64 v8; // rbx
  char v9; // al
  unsigned __int64 v10; // rdi
  int v11; // ebx
  int v12; // edi
  int v13; // esi
  int v14; // ebp
  int v15; // r14d
  int v16; // r15d
  int v17; // r12d
  int v18; // r13d
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *MouseMessageString; // rax
  void *v23; // r9
  char v24; // r10
  char v25; // r11
  int v26; // r8d
  char v27; // r9
  int v28; // r10d
  int v29; // ecx
  int v30; // r8d
  int v31; // r9d
  __int64 v32; // [rsp+20h] [rbp-118h]
  __int64 v33; // [rsp+28h] [rbp-110h]
  __int64 v34; // [rsp+30h] [rbp-108h]
  __int64 v35; // [rsp+38h] [rbp-100h]
  char v36; // [rsp+80h] [rbp-B8h]
  char v37; // [rsp+D0h] [rbp-68h]
  char v38; // [rsp+D1h] [rbp-67h]
  int v39; // [rsp+D4h] [rbp-64h]
  int v40; // [rsp+D8h] [rbp-60h]
  int v41; // [rsp+DCh] [rbp-5Ch]
  int v42; // [rsp+E0h] [rbp-58h]
  __int64 v43; // [rsp+E8h] [rbp-50h]
  __int64 v44; // [rsp+F0h] [rbp-48h]
  POINT pta; // [rsp+140h] [rbp+8h]
  int v47; // [rsp+148h] [rbp+10h]

  v47 = a2;
  v5 = a4;
  v6 = a2;
  v7 = a1;
  v8 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
  v44 = v8;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v37 = v9;
  v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = *((_DWORD *)a5 + 11);
    v12 = *((_DWORD *)a5 + 10);
    v13 = *((_DWORD *)a5 + 9);
    v14 = *((_DWORD *)a5 + 8);
    v15 = *((_DWORD *)a5 + 7);
    v16 = *((_DWORD *)a5 + 6);
    v17 = *((_DWORD *)a5 + 5);
    v18 = *((_DWORD *)a5 + 4);
    v39 = *((_DWORD *)a5 + 15);
    v40 = *((_DWORD *)a5 + 14);
    v41 = *((_DWORD *)a5 + 13);
    v42 = *((_DWORD *)a5 + 12);
    v43 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(a5, a2);
    MouseMessageString = GetMouseMessageString(v47, v20, v21, *(_QWORD *)(UserSessionState + 56744));
    v36 = v15;
    v6 = v47;
    WPP_RECORDER_AND_TRACE_SF_qsDdddddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v37,
      v38,
      v23,
      v32,
      v33,
      v34,
      v35,
      v43,
      MouseMessageString,
      v47,
      v25,
      v24,
      v18,
      v17,
      v16,
      v36,
      v14,
      v13,
      v12,
      v11,
      v42,
      v41,
      v40,
      v39);
    v8 = v44;
    v10 = a4 >> 16;
    v7 = a1;
    v5 = a4;
  }
  else
  {
    v10 = a4 >> 16;
  }
  if ( BYTE1(v6) == 2 && v8 )
  {
    if ( (*(_DWORD *)v8 & 8) != 0 )
    {
      RecalcTrackRect((struct tagSBTRACK *)v8);
      *(_DWORD *)v8 &= ~8u;
    }
    pta.y = (__int16)v10;
    pta.x = v5;
    if ( PtInRect((const RECT *)(v8 + 32), pta) )
    {
      v29 = *((_DWORD *)a5 + 15);
      if ( (v27 & 2) == 0 )
      {
        v26 = v28;
      }
      v30 = *(_DWORD *)(v8 + 72) + v26;
      if ( v30 >= v29 )
      {
        v31 = v29 + *((_DWORD *)a5 + 14);
        v29 = v30;
        if ( v30 >= v31 )
        {
          v29 = v31;
        }
      }
    }
    else
    {
      v29 = *((_DWORD *)a5 + 11);
    }
    xxxMoveThumb(v7, a5, v29);
    if ( v6 == 514 || _GetKeyState(1) >= 0 )
    {
      xxxEndScroll((HWND)v7, 0LL);
    }
  }
}
