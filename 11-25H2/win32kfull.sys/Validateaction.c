/*
 * XREFs of ?Validateaction@@YA_NAEBU_WINDOW_ACTION@@PEAUWindowAction@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?GetWindowActionStateString@@YAPEBDW4_WINDOW_PLACEMENT_STATE@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     PWInsertAfter
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall Validateaction(const struct _WINDOW_ACTION *a1, struct AdvancedWindowPos::WindowAction *a2)
{
  __int64 v4; // rdx
  int v5; // r11d
  char v6; // r14
  WINDOW_PLACEMENT_STATE placementState; // edi
  char v8; // bl
  void *v9; // r9
  WINDOW_ACTION_KINDS kinds; // eax
  __int32 v11; // ecx
  enum _WINDOW_PLACEMENT_STATE v12; // edi
  char v13; // bl
  void *v14; // r9
  char v15; // bl
  void *v16; // r9
  char v17; // bl
  void *v18; // r9
  HWND insertAfter; // rcx
  char v20; // di
  HWND v21; // rbx
  __int64 UserSessionState; // rax
  char v23; // bl
  void *v24; // r9
  WINDOW_ACTION_KINDS v25; // eax
  char v26; // bl
  void *v27; // r9
  char v28; // bl
  void *v29; // r9
  WINDOW_ACTION_MODIFIERS modifiers; // ecx
  int v31; // r10d
  __int64 v32; // rdx
  int v33; // r9d
  int v34; // r8d
  enum _WINDOW_PLACEMENT_STATE v35; // edi
  char v36; // bl
  void *v37; // r9
  char v38; // bl
  void *v39; // r9
  char v40; // bl
  void *v41; // r9
  char v42; // bl
  void *v43; // r9
  _OWORD *v44; // rcx
  char v45; // r13
  LONG bottom; // edi
  LONG top; // ebp
  LONG right; // ebx
  LONG left; // esi
  __int64 v50; // rax
  char v51; // bl
  void *v52; // r9
  WINDOW_ACTION_MODIFIERS v53; // r8d
  enum _WINDOW_PLACEMENT_STATE v54; // edi
  char v55; // bl
  void *v56; // r9
  __int32 v57; // r9d
  bool v58; // cl
  char v59; // bl
  void *v60; // r9
  char v61; // bl
  void *v62; // r9
  char v63; // bl
  void *v64; // r9
  USHORT v66; // [rsp+30h] [rbp-68h]
  WINDOW_PLACEMENT_STATE v67; // [rsp+40h] [rbp-58h]
  const char *WindowActionStateString; // [rsp+40h] [rbp-58h]
  const char *v69; // [rsp+40h] [rbp-58h]
  UINT dpi; // [rsp+40h] [rbp-58h]

  v4 = 2LL;
  v5 = 128;
  v6 = 1;
  if ( (a1->kinds & 0x20) != 0 )
  {
    placementState = a1->placementState;
    if ( placementState )
    {
      switch ( placementState )
      {
        case WPS_MAXIMIZED:
          *((_DWORD *)a2 + 10) = 1;
          break;
        case WPS_MINIMIZED:
          *((_DWORD *)a2 + 10) = 2;
          break;
        case WPS_ARRANGED:
          *((_DWORD *)a2 + 10) = 3;
          break;
        default:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v6 = 0;
          }
          v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v67 = a1->placementState;
            v9 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 2LL) + 56744);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v6,
              v8,
              v9,
              3u,
              4u,
              0x6Eu,
              (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
              v67);
          }
          return 0;
      }
    }
    else
    {
      *((_DWORD *)a2 + 10) = 0;
    }
    kinds = a1->kinds;
    v11 = a1->kinds & 6;
    if ( (a1->kinds & 6) != 0 )
    {
      if ( (kinds & 0x80) != 0 )
      {
        v12 = a1->placementState;
        if ( ((v12 - 1) & 0xFFFFFFFD) == 0 || v12 == WPS_MINIMIZED && (a1->modifiers & 0x80) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v6 = 0;
          }
          v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
            WindowActionStateString = GetWindowActionStateString(v12);
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v6,
              v13,
              v14,
              3u,
              4u,
              0x6Fu,
              (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
              WindowActionStateString);
          }
          return 0;
        }
      }
      if ( v11 != 6 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 2LL) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v6,
            v15,
            v16,
            3u,
            4u,
            0x70u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
        }
        return 0;
      }
    }
    if ( a1->placementState == WPS_ARRANGED && v11 != 6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 2LL) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v17,
          v18,
          3u,
          4u,
          0x71u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
      return 0;
    }
    *(_DWORD *)a2 |= 0x20u;
  }
  if ( (a1->kinds & 0x10) != 0 )
  {
    *(_DWORD *)a2 |= 0x10u;
    if ( (a1->modifiers & 8) != 0 )
    {
      *((_DWORD *)a2 + 1) |= 4u;
    }
  }
  if ( (a1->modifiers & 1) != 0 )
  {
    if ( (a1->kinds & 6) != 6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 2LL) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v23,
          v24,
          3u,
          4u,
          0x72u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
      return 0;
    }
    *((_DWORD *)a2 + 1) |= 1u;
  }
  if ( (a1->kinds & 4) != 0 )
  {
    *(_DWORD *)a2 |= 4u;
    *(SIZE *)((char *)a2 + 20) = a1->size;
  }
  if ( (a1->kinds & 2) != 0 )
  {
    *(_DWORD *)a2 |= 2u;
    *(POINT *)((char *)a2 + 12) = a1->position;
  }
  if ( (a1->kinds & 8) != 0 )
  {
    insertAfter = a1->insertAfter;
    if ( insertAfter )
    {
      if ( !PWInsertAfter((__int64)insertAfter) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v21 = a1->insertAfter;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v6,
            v20,
            *(void **)(UserSessionState + 56744),
            3u,
            4u,
            0x73u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
            v21);
        }
        return 0;
      }
      v5 = 128;
    }
    *(_DWORD *)a2 |= 8u;
    *((_QWORD *)a2 + 4) = a1->insertAfter;
    if ( (a1->modifiers & 0x10) != 0 )
    {
      *((_DWORD *)a2 + 1) |= 8u;
    }
  }
  if ( (a1->kinds & 1) != 0 )
  {
    *(_DWORD *)a2 |= 1u;
    *((_BYTE *)a2 + 8) = a1->visible;
  }
  v25 = a1->kinds;
  if ( (a1->kinds & 0x40) != 0 )
  {
    if ( (v25 & 0x20) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v4) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v26,
          v27,
          3u,
          4u,
          0x74u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
      return 0;
    }
    if ( a1->placementState == WPS_NORMAL && (v25 & 6) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v4) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v28,
          v29,
          3u,
          4u,
          0x75u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
      return 0;
    }
    *(_DWORD *)a2 |= 0x40u;
    *(RECT *)((char *)a2 + 44) = a1->normalRect;
  }
  modifiers = a1->modifiers;
  v31 = 1024;
  v32 = (unsigned int)a1->kinds;
  v33 = 512;
  v34 = 256;
  if ( (v32 & 0x80) != 0 )
  {
    if ( (modifiers & 0x400) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v43 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v42,
          v43,
          3u,
          4u,
          0x76u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
      return 0;
    }
    *(_DWORD *)a2 |= 0x100u;
  }
  else
  {
    if ( (modifiers & 0x400) == 0 )
    {
      goto LABEL_136;
    }
    if ( (v32 & 6) != 6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v41 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v40,
          v41,
          3u,
          4u,
          0x77u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
      return 0;
    }
    if ( (v32 & 0x20) != 0 )
    {
      v35 = a1->placementState;
      if ( v35 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v6 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 0;
        }
        W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        v69 = GetWindowActionStateString(v35);
        v66 = 120;
        goto LABEL_173;
      }
    }
    if ( (modifiers & 0x300) != 0 || (a1->kinds & 0x100) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v38,
          v39,
          3u,
          4u,
          0x79u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
      return 0;
    }
    *((_DWORD *)a2 + 1) |= 0x200u;
  }
  *(POINT *)((char *)a2 + 100) = a1->pointOnMonitor;
LABEL_136:
  if ( (a1->modifiers & 0x100) != 0 )
  {
    if ( IsRectEmptyInl(&a1->workArea) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        bottom = a1->workArea.bottom;
        top = a1->workArea.top;
        right = a1->workArea.right;
        left = a1->workArea.left;
        v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v6,
          v45,
          *(void **)(v50 + 56744),
          3u,
          4u,
          0x7Au,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          left,
          top,
          right,
          bottom,
          right - left,
          bottom - top);
      }
      return 0;
    }
    *((_DWORD *)a2 + 1) |= v5;
    *(_OWORD *)((char *)a2 + 60) = *v44;
  }
  if ( (v33 & a1->modifiers) != 0 )
  {
    if ( a1->dpi < 0x60 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        dpi = a1->dpi;
        v52 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v6,
          v51,
          v52,
          3u,
          4u,
          0x7Bu,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          dpi);
      }
      return 0;
    }
    *((_DWORD *)a2 + 1) |= v34;
    *((_DWORD *)a2 + 24) = a1->dpi;
  }
  if ( (v34 & a1->kinds) != 0 )
  {
    *(_DWORD *)a2 |= v5;
  }
  if ( (v33 & a1->kinds) != 0 )
  {
    *(_DWORD *)a2 |= v33;
  }
  if ( (v31 & a1->kinds) != 0 )
  {
    *(_DWORD *)a2 |= v31;
  }
  v53 = a1->modifiers;
  if ( (v53 & 0xE0) != 0 )
  {
    if ( (a1->kinds & 0x20) != 0 )
    {
      v54 = a1->placementState;
      if ( v54 != WPS_MINIMIZED )
      {
        if ( v54 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v6 = 0;
          }
          v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v6 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            return 0;
          }
          W32GetUserSessionState(WPP_GLOBAL_Control, v32);
          v69 = GetWindowActionStateString(v54);
          v66 = 124;
LABEL_173:
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v6,
            v36,
            v37,
            3u,
            4u,
            v66,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
            v69);
          return 0;
        }
        if ( (v53 & 0xC0) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v6 = 0;
          }
          v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v56 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v6,
              v55,
              v56,
              3u,
              4u,
              0x7Du,
              (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
          }
          return 0;
        }
      }
    }
    v57 = a1->kinds & 6;
    v58 = 0;
    LOBYTE(v32) = ((unsigned __int8)v53 & (unsigned __int8)v5) != 0 && v57 != 0;
    if ( v57 != 6 )
    {
      v58 = ((unsigned __int8)v53 & (unsigned __int8)v5) != 0 && v57 != 0;
    }
    if ( v58 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v60 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v59,
          v60,
          3u,
          4u,
          0x7Eu,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
      return 0;
    }
    if ( (v53 & 0x40) != 0 )
    {
      if ( (v53 & 0xA0) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v62 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v6,
            v61,
            v62,
            3u,
            4u,
            0x7Fu,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
        }
        return 0;
      }
      *((_DWORD *)a2 + 1) |= 0x20u;
    }
    else if ( ((unsigned __int8)v53 & (unsigned __int8)v5) != 0 )
    {
      if ( (v53 & 0x20) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v64 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v6,
            v63,
            v64,
            3u,
            4u,
            0x80u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
        }
        return 0;
      }
      *((_DWORD *)a2 + 1) |= 0x40u;
    }
    else if ( (v53 & 0x20) != 0 )
    {
      *((_DWORD *)a2 + 1) |= 0x10u;
    }
  }
  return 1;
}
