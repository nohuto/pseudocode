/*
 * XREFs of ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 * Callers:
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     xxxEndScroll
 * Callees:
 *     ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     BitBltSysBmp
 *     DrawFrameControl
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetScrollRequestCodeString
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_qlsddddddll
 *     xxxWindowEvent
 */

void __fastcall zzzDrawInvertScrollArea(HWND hWnd, struct tagSBTRACK *a2, int a3, int a4)
{
  unsigned int v4; // esi
  int v5; // ebp
  HWND v7; // r15
  bool v8; // al
  unsigned int *v9; // rcx
  int v10; // r14d
  void *v11; // r9
  int v12; // edi
  unsigned __int16 v13; // ax
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  int v16; // r14d
  HDC DCEx; // r12
  int v18; // ebx
  int v19; // r14d
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // r9d
  HDC v27; // rdx
  unsigned __int16 v28; // ax
  __int64 v29; // rcx
  __int64 v30; // [rsp+20h] [rbp-D8h]
  __int64 v31; // [rsp+28h] [rbp-D0h]
  __int64 v32; // [rsp+30h] [rbp-C8h]
  __int64 v33; // [rsp+38h] [rbp-C0h]
  char v34; // [rsp+A0h] [rbp-58h]
  char v35; // [rsp+A1h] [rbp-57h]
  tagRECT rc; // [rsp+A8h] [rbp-50h] BYREF

  v4 = a4;
  v5 = a3;
  v7 = hWnd;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = &WPP_RECORDER_INITIALIZED;
  v34 = v8;
  v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = (*(_DWORD *)a2 >> 1) & 1;
    LOBYTE(v9) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    W32GetUserSessionState(v9);
    GetScrollRequestCodeString(a4, v10);
    v5 = a3;
    WPP_RECORDER_AND_TRACE_SF_qlsddddddll(WPP_GLOBAL_Control->Logger, v34, v35, v11, v30, v31, v32, v33);
    v4 = a4;
    v7 = hWnd;
  }
  v12 = 2;
  if ( v4 < 2 )
  {
    if ( (*(_DWORD *)a2 & 8) != 0 )
    {
      RecalcTrackRect(a2);
      *(_DWORD *)a2 &= ~8u;
    }
    rc = (tagRECT)*((_OWORD *)a2 + 2);
    DCEx = _GetDCEx(v7, 0LL, 0x10001u);
    if ( (*(_DWORD *)a2 & 2) != 0 )
    {
      v18 = 0;
      v19 = 10;
    }
    else
    {
      v19 = 1;
      v18 = 11;
    }
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(v18, DpiForSystem);
    v22 = GetDpiForSystem();
    v23 = GetDpiDependentMetric(v19, v22);
    v16 = 3;
    if ( DpiDependentMetric == rc.right - rc.left && v23 == rc.bottom - rc.top )
    {
      v24 = *(_DWORD *)a2;
      if ( v4 )
      {
        v25 = ~(2 * (_BYTE)v24) & 4 | 0x32;
      }
      else
      {
        v25 = (v24 & 2) != 0 ? 46 : 58;
      }
      v26 = v25 + 1;
      if ( !v5 )
      {
        v26 = v25;
      }
      BitBltSysBmp((__int64)DCEx, rc.left, rc.top, v26, 1);
    }
    else
    {
      DrawFrameControl(DCEx, &rc, 3u, (v4 != 0) | (v5 != 0 ? 0x4200 : 0) | ~*(_DWORD *)a2 & 2);
    }
    _ReleaseDC((HWND)DCEx, v27);
    if ( v4 )
    {
      v28 = 1544;
    }
    else
    {
      v28 = 1537;
    }
    SetOrClrWF(v5 != 0, (struct tagWND *)v7, v28, 1);
    UserSessionState = W32GetUserSessionState(v29);
    v12 = v4 != 0 ? 5 : 1;
  }
  else
  {
    InvertScrollHilite(v7, a2);
    if ( v4 == 2 )
    {
      v13 = 1538;
    }
    else
    {
      v13 = 1540;
    }
    SetOrClrWF(v5 != 0, (struct tagWND *)v7, v13, 1);
    UserSessionState = W32GetUserSessionState(v14);
    if ( v4 != 2 )
    {
      v12 = 4;
    }
    v16 = 3;
  }
  if ( !*(_DWORD *)(UserSessionState + 58088) )
  {
    v16 = 1;
  }
  xxxWindowEvent(0x800Au, (struct tagWND *)v7, ((*(_DWORD *)a2 & 2) != 0) | 0xFFFFFFFA, v12, v16);
}
