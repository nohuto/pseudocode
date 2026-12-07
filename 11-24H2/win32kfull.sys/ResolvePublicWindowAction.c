/*
 * XREFs of ?ResolvePublicWindowAction@@YA_NPEAU_WINDOW_ACTION@@PEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@3@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     PWInsertAfter
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall ResolvePublicWindowAction(
        struct _WINDOW_ACTION *a1,
        __int64 kinds,
        enum AdvancedWindowPos::ApplyWindowActionError *a3)
{
  struct AdvancedWindowPos::CWindowAction *v4; // rdi
  WINDOW_ACTION_MODIFIERS modifiers; // r8d
  struct _WINDOW_ACTION *v6; // rsi
  char v7; // r15
  WINDOW_PLACEMENT_STATE placementState; // ecx
  __int32 v9; // ecx
  __int32 v10; // ecx
  int v12; // eax
  unsigned int *v13; // r11
  HWND *p_insertAfter; // rbx
  __int64 insertAfter; // rcx
  char v16; // r12
  char v17; // r13
  HWND v18; // rbx
  __int64 UserSessionState; // rax
  HWND v20; // rax
  BOOL visible; // eax
  WINDOW_ACTION_KINDS v22; // eax
  RECT normalRect; // xmm0
  WINDOW_ACTION_MODIFIERS v24; // edx
  int v25; // r9d
  WINDOW_ACTION_KINDS v26; // ecx
  int v27; // r10d
  POINT pointOnMonitor; // rax
  __int128 *v29; // rcx
  char v30; // r12
  LONG bottom; // edi
  LONG top; // ebp
  LONG right; // ebx
  LONG left; // esi
  __int64 v35; // rax
  __int128 v36; // xmm0
  unsigned int dpi; // r12d
  char v38; // bl
  __int64 v39; // rax
  WINDOW_ACTION_MODIFIERS v40; // eax
  WINDOW_PLACEMENT_STATE v41; // edx
  int v42; // eax
  int v43; // ecx
  int v44; // eax
  __int64 v45; // [rsp+40h] [rbp-58h]

  v4 = (struct AdvancedWindowPos::CWindowAction *)kinds;
  modifiers = a1->modifiers;
  v6 = a1;
  if ( (modifiers & 0xE0) != 0 )
  {
    LODWORD(a1) = a1->kinds;
    if ( ((unsigned __int8)a1 & 0x20) == 0 )
    {
      LODWORD(a1) = (unsigned int)a1 | 0x20;
      v6->placementState = WPS_MINIMIZED;
      v6->kinds = (int)a1;
    }
  }
  else
  {
    kinds = (unsigned int)a1->kinds;
    LOBYTE(a1) = kinds;
    if ( (kinds & 0x20) != 0 && v6->placementState == WPS_NORMAL && ((kinds & 0x40) != 0 || (kinds & 6) == 6) )
    {
      LOBYTE(a1) = kinds;
      v6->modifiers = modifiers | 0x20;
    }
  }
  v7 = 1;
  if ( ((unsigned __int8)a1 & 0x20) != 0 )
  {
    placementState = v6->placementState;
    if ( placementState )
    {
      v9 = placementState - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            *(_DWORD *)a3 = 12;
            return 0;
          }
          v12 = 3;
        }
        else
        {
          v12 = 2;
        }
      }
      else
      {
        v12 = 1;
      }
    }
    else
    {
      v12 = 0;
    }
    *(_DWORD *)v4 |= 0x20u;
    *((_DWORD *)v4 + 10) = v12;
    LODWORD(a1) = v6->kinds;
    if ( (v6->kinds & 6) != 0 )
    {
      if ( ((unsigned __int8)a1 & 0x80) != 0 && v6->placementState == WPS_MAXIMIZED )
      {
        *(_DWORD *)a3 = 13;
        return 0;
      }
      if ( (v6->kinds & 6) != 6 )
      {
        *(_DWORD *)a3 = 15;
        return 0;
      }
    }
  }
  if ( ((unsigned __int8)a1 & 0x10) != 0 )
  {
    *(_DWORD *)v4 |= 0x10u;
    if ( (v6->modifiers & 8) != 0 )
    {
      *((_DWORD *)v4 + 1) |= 4u;
    }
  }
  if ( (v6->kinds & 4) != 0 )
  {
    *(_DWORD *)v4 |= 4u;
    *(SIZE *)((char *)v4 + 20) = v6->size;
  }
  if ( (v6->kinds & 2) != 0 )
  {
    *(_DWORD *)v4 |= 2u;
    *(POINT *)((char *)v4 + 12) = v6->position;
  }
  if ( (v6->modifiers & 1) != 0 )
  {
    if ( (v6->kinds & 6) != 6 )
    {
      *(_DWORD *)a3 = 17;
      return 0;
    }
    *((_DWORD *)v4 + 1) |= 1u;
  }
  v13 = &WPP_RECORDER_INITIALIZED;
  if ( (v6->kinds & 8) != 0 )
  {
    p_insertAfter = &v6->insertAfter;
    insertAfter = (__int64)v6->insertAfter;
    if ( insertAfter )
    {
      if ( PWInsertAfter(insertAfter, kinds) )
      {
        v13 = &WPP_RECORDER_INITIALIZED;
      }
      else
      {
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v13 = &WPP_RECORDER_INITIALIZED;
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = v6->insertAfter;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(UserSessionState + 56744),
            3u,
            4u,
            0xBu,
            (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
            v18);
          v13 = &WPP_RECORDER_INITIALIZED;
        }
        v6->insertAfter = 0LL;
        p_insertAfter = &v6->insertAfter;
      }
    }
    v20 = *p_insertAfter;
    *(_DWORD *)v4 |= 8u;
    *((_QWORD *)v4 + 4) = v20;
    if ( (v6->modifiers & 0x10) != 0 )
    {
      *((_DWORD *)v4 + 1) |= 8u;
    }
  }
  if ( (v6->kinds & 1) != 0 )
  {
    visible = v6->visible;
    *(_DWORD *)v4 |= 1u;
    *((_BYTE *)v4 + 8) = visible;
  }
  v22 = v6->kinds;
  if ( (v6->kinds & 0x40) != 0 )
  {
    if ( (v22 & 0x20) == 0 )
    {
      *(_DWORD *)a3 = 18;
      return 0;
    }
    if ( v6->placementState == WPS_NORMAL && (v22 & 6) != 0 )
    {
      *(_DWORD *)a3 = 19;
      return 0;
    }
    normalRect = v6->normalRect;
    *(_DWORD *)v4 |= 0x40u;
    *(RECT *)((char *)v4 + 44) = normalRect;
  }
  v24 = v6->modifiers;
  v25 = 256;
  v26 = v6->kinds;
  v27 = 512;
  if ( (v6->kinds & 0x80) != 0 )
  {
    if ( (v24 & 0x400) != 0 )
    {
      *(_DWORD *)a3 = 20;
      return 0;
    }
  }
  else
  {
    if ( (v24 & 0x400) == 0 )
    {
      goto LABEL_80;
    }
    if ( (v26 & 6) != 6 )
    {
      *(_DWORD *)a3 = 21;
      return 0;
    }
    if ( (v26 & 0x20) != 0 && v6->placementState )
    {
      *(_DWORD *)a3 = 22;
      return 0;
    }
    if ( (v26 & 0x100) != 0 )
    {
      *(_DWORD *)a3 = 23;
      return 0;
    }
    if ( (v24 & 0x100) != 0 )
    {
      *(_DWORD *)a3 = 25;
      return 0;
    }
    if ( (v24 & 0x200) != 0 )
    {
      *(_DWORD *)a3 = 24;
      return 0;
    }
  }
  pointOnMonitor = v6->pointOnMonitor;
  if ( (v6->kinds & 0x80) != 0 )
  {
    *(_DWORD *)v4 |= 0x100u;
  }
  else
  {
    *((_DWORD *)v4 + 1) |= 0x200u;
  }
  *(POINT *)((char *)v4 + 100) = pointOnMonitor;
LABEL_80:
  if ( (v6->modifiers & 0x100) != 0 )
  {
    if ( IsRectEmptyInl(&v6->workArea) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v13;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v13 )
      {
        bottom = v6->workArea.bottom;
        top = v6->workArea.top;
        right = v6->workArea.right;
        left = v6->workArea.left;
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v45) = left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v7,
          v30,
          *(void **)(v35 + 56744),
          3u,
          4u,
          0xCu,
          (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
          v45,
          top,
          right,
          bottom,
          right - left,
          bottom - top);
      }
      *(_DWORD *)a3 = 26;
      return 0;
    }
    v36 = *v29;
    *((_DWORD *)v4 + 1) |= 0x80u;
    *(_OWORD *)((char *)v4 + 60) = v36;
  }
  if ( (v27 & v6->modifiers) != 0 )
  {
    dpi = v6->dpi;
    if ( dpi < 0x60 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v13;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v13 )
      {
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v45) = dpi;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v38,
          *(void **)(v39 + 56744),
          3u,
          4u,
          0xDu,
          (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
          v45);
      }
      *(_DWORD *)a3 = 27;
      return 0;
    }
    *((_DWORD *)v4 + 1) |= v25;
    *((_DWORD *)v4 + 24) = dpi;
  }
  if ( (v25 & v6->kinds) != 0 )
  {
    *(_DWORD *)v4 |= 0x80u;
  }
  v40 = v6->modifiers;
  if ( (v40 & 0xE0) != 0 )
  {
    if ( (v6->kinds & 0x20) != 0 )
    {
      v41 = v6->placementState;
      if ( v41 != WPS_MINIMIZED )
      {
        if ( v41 )
        {
          *(_DWORD *)a3 = 28;
          return 0;
        }
        if ( (v40 & 0xC0) != 0 )
        {
          v42 = ((((unsigned int)v40 >> 6) & 1) == 0) | 0x1C;
LABEL_111:
          *(_DWORD *)a3 = v42;
          return 0;
        }
      }
    }
    if ( (v40 & 0x80) != 0 )
    {
      v43 = v6->kinds & 6;
      if ( v43 )
      {
        if ( v43 != 6 )
        {
          *(_DWORD *)a3 = 30;
          return 0;
        }
      }
    }
    if ( (v40 & 0x40) != 0 )
    {
      if ( (v40 & 0xA0) != 0 )
      {
        v42 = 32 - ((v40 & 0x20) != 0);
        goto LABEL_111;
      }
      *((_DWORD *)v4 + 1) |= 0x20u;
    }
    else
    {
      v44 = v6->modifiers & 0x20;
      if ( (v6->modifiers & 0x80) != 0 )
      {
        if ( v44 )
        {
          *(_DWORD *)a3 = 33;
          return 0;
        }
        *((_DWORD *)v4 + 1) |= 0x40u;
      }
      else if ( v44 )
      {
        *((_DWORD *)v4 + 1) |= 0x10u;
      }
    }
  }
  return 1;
}
