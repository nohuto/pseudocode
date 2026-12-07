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
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  int v17; // r14d
  HDC DCEx; // r12
  int v19; // ebx
  int v20; // r14d
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // r9d
  HDC v28; // rdx
  unsigned __int16 v29; // ax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // [rsp+20h] [rbp-D8h]
  __int64 v33; // [rsp+28h] [rbp-D0h]
  __int64 v34; // [rsp+30h] [rbp-C8h]
  __int64 v35; // [rsp+38h] [rbp-C0h]
  char v36; // [rsp+A0h] [rbp-58h]
  char v37; // [rsp+A1h] [rbp-57h]
  tagRECT rc; // [rsp+A8h] [rbp-50h] BYREF

  v4 = a4;
  v5 = a3;
  v7 = hWnd;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = &WPP_RECORDER_INITIALIZED;
  v36 = v8;
  v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = (*(_DWORD *)a2 >> 1) & 1;
    LOBYTE(v9) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    W32GetUserSessionState(v9, WPP_GLOBAL_Control);
    GetScrollRequestCodeString(a4, v10);
    v5 = a3;
    WPP_RECORDER_AND_TRACE_SF_qlsddddddll(WPP_GLOBAL_Control->Logger, v36, v37, v11, v32, v33, v34, v35);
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
      v19 = 0;
      v20 = 10;
    }
    else
    {
      v20 = 1;
      v19 = 11;
    }
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(v19, DpiForSystem);
    v23 = GetDpiForSystem();
    v24 = GetDpiDependentMetric(v20, v23);
    v17 = 3;
    if ( DpiDependentMetric == rc.right - rc.left && v24 == rc.bottom - rc.top )
    {
      v25 = *(_DWORD *)a2;
      if ( v4 )
      {
        v26 = ~(2 * (_BYTE)v25) & 4 | 0x32;
      }
      else
      {
        v26 = (v25 & 2) != 0 ? 46 : 58;
      }
      v27 = v26 + 1;
      if ( !v5 )
      {
        v27 = v26;
      }
      BitBltSysBmp((__int64)DCEx, rc.left, rc.top, v27, 1);
    }
    else
    {
      DrawFrameControl(DCEx, &rc, 3u, (v4 != 0) | (v5 != 0 ? 0x4200 : 0) | ~*(_DWORD *)a2 & 2);
    }
    _ReleaseDC((HWND)DCEx, v28);
    if ( v4 )
    {
      v29 = 1544;
    }
    else
    {
      v29 = 1537;
    }
    SetOrClrWF(v5 != 0, (struct tagWND *)v7, v29, 1);
    UserSessionState = W32GetUserSessionState(v31, v30);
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
    UserSessionState = W32GetUserSessionState(v15, v14);
    if ( v4 != 2 )
    {
      v12 = 4;
    }
    v17 = 3;
  }
  if ( !*(_DWORD *)(UserSessionState + 58088) )
  {
    v17 = 1;
  }
  xxxWindowEvent(0x800Au, (struct tagWND *)v7, ((*(_DWORD *)a2 & 2) != 0) | 0xFFFFFFFA, v12, v17);
}
