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
        struct AdvancedWindowPos::CWindowAction *a2,
        enum AdvancedWindowPos::ApplyWindowActionError *a3)
{
  WINDOW_ACTION_MODIFIERS modifiers; // r8d
  struct _WINDOW_ACTION *v6; // rsi
  WINDOW_ACTION_KINDS kinds; // edx
  char v8; // r15
  WINDOW_PLACEMENT_STATE placementState; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  int v13; // eax
  unsigned int *v14; // r11
  HWND *p_insertAfter; // rbx
  __int64 insertAfter; // rcx
  __int64 v17; // rdx
  char v18; // r12
  char v19; // r13
  HWND v20; // rbx
  __int64 UserSessionState; // rax
  HWND v22; // rax
  BOOL visible; // eax
  WINDOW_ACTION_KINDS v24; // eax
  RECT normalRect; // xmm0
  __int64 v26; // rdx
  int v27; // r9d
  WINDOW_ACTION_KINDS v28; // ecx
  int v29; // eax
  int v30; // r10d
  POINT pointOnMonitor; // rax
  __int128 *v32; // rcx
  char v33; // r12
  LONG bottom; // edi
  LONG top; // ebp
  LONG right; // ebx
  LONG left; // esi
  __int64 v38; // rax
  __int128 v39; // xmm0
  unsigned int dpi; // r12d
  char v41; // bl
  __int64 v42; // rax
  WINDOW_ACTION_MODIFIERS v43; // eax
  WINDOW_PLACEMENT_STATE v44; // edx
  int v45; // eax
  int v46; // ecx
  int v47; // eax
  __int64 v48; // [rsp+40h] [rbp-58h]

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
    kinds = a1->kinds;
    LOBYTE(a1) = kinds;
    if ( (kinds & 0x20) != 0 && v6->placementState == WPS_NORMAL && ((kinds & 0x40) != 0 || (kinds & 6) == 6) )
    {
      LOBYTE(a1) = kinds;
      v6->modifiers = modifiers | 0x20;
    }
  }
  v8 = 1;
  if ( ((unsigned __int8)a1 & 0x20) != 0 )
  {
    placementState = v6->placementState;
    if ( placementState )
    {
      v10 = placementState - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
          {
            *(_DWORD *)a3 = 12;
            return 0;
          }
          v13 = 3;
        }
        else
        {
          v13 = 2;
        }
      }
      else
      {
        v13 = 1;
      }
    }
    else
    {
      v13 = 0;
    }
    *(_DWORD *)a2 |= 0x20u;
    *((_DWORD *)a2 + 10) = v13;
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
    *(_DWORD *)a2 |= 0x10u;
    if ( (v6->modifiers & 8) != 0 )
    {
      *((_DWORD *)a2 + 1) |= 4u;
    }
  }
  if ( (v6->kinds & 4) != 0 )
  {
    *(_DWORD *)a2 |= 4u;
    *(SIZE *)((char *)a2 + 20) = v6->size;
  }
  if ( (v6->kinds & 2) != 0 )
  {
    *(_DWORD *)a2 |= 2u;
    *(POINT *)((char *)a2 + 12) = v6->position;
  }
  if ( (v6->modifiers & 1) != 0 )
  {
    if ( (v6->kinds & 6) != 6 )
    {
      *(_DWORD *)a3 = 17;
      return 0;
    }
    *((_DWORD *)a2 + 1) |= 1u;
  }
  v14 = &WPP_RECORDER_INITIALIZED;
  if ( (v6->kinds & 8) != 0 )
  {
    p_insertAfter = &v6->insertAfter;
    insertAfter = (__int64)v6->insertAfter;
    if ( insertAfter )
    {
      if ( PWInsertAfter(insertAfter) )
      {
        v14 = &WPP_RECORDER_INITIALIZED;
      }
      else
      {
        v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v14 = &WPP_RECORDER_INITIALIZED;
        v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v20 = v6->insertAfter;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(UserSessionState + 56744),
            3u,
            4u,
            0xBu,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
            v20);
          v14 = &WPP_RECORDER_INITIALIZED;
        }
        v6->insertAfter = 0LL;
        p_insertAfter = &v6->insertAfter;
      }
    }
    v22 = *p_insertAfter;
    *(_DWORD *)a2 |= 8u;
    *((_QWORD *)a2 + 4) = v22;
    if ( (v6->modifiers & 0x10) != 0 )
    {
      *((_DWORD *)a2 + 1) |= 8u;
    }
  }
  if ( (v6->kinds & 1) != 0 )
  {
    visible = v6->visible;
    *(_DWORD *)a2 |= 1u;
    *((_BYTE *)a2 + 8) = visible;
  }
  v24 = v6->kinds;
  if ( (v6->kinds & 0x40) != 0 )
  {
    if ( (v24 & 0x20) == 0 )
    {
      *(_DWORD *)a3 = 18;
      return 0;
    }
    if ( v6->placementState == WPS_NORMAL && (v24 & 6) != 0 )
    {
      *(_DWORD *)a3 = 19;
      return 0;
    }
    normalRect = v6->normalRect;
    *(_DWORD *)a2 |= 0x40u;
    *(RECT *)((char *)a2 + 44) = normalRect;
  }
  v26 = (unsigned int)v6->modifiers;
  v27 = 256;
  v28 = v6->kinds;
  v29 = v6->modifiers & 0x400;
  v30 = 512;
  if ( (v6->kinds & 0x80) != 0 )
  {
    if ( v29 )
    {
      *(_DWORD *)a3 = 20;
      return 0;
    }
  }
  else
  {
    if ( !v29 )
    {
      goto LABEL_80;
    }
    if ( (v28 & 6) != 6 )
    {
      *(_DWORD *)a3 = 21;
      return 0;
    }
    if ( (v28 & 0x20) != 0 && v6->placementState )
    {
      *(_DWORD *)a3 = 22;
      return 0;
    }
    if ( (v28 & 0x100) != 0 )
    {
      *(_DWORD *)a3 = 23;
      return 0;
    }
    if ( (v26 & 0x100) != 0 )
    {
      *(_DWORD *)a3 = 25;
      return 0;
    }
    if ( (v26 & 0x200) != 0 )
    {
      *(_DWORD *)a3 = 24;
      return 0;
    }
  }
  pointOnMonitor = v6->pointOnMonitor;
  if ( (v6->kinds & 0x80) != 0 )
  {
    *(_DWORD *)a2 |= 0x100u;
  }
  else
  {
    *((_DWORD *)a2 + 1) |= 0x200u;
  }
  *(POINT *)((char *)a2 + 100) = pointOnMonitor;
LABEL_80:
  if ( (v6->modifiers & 0x100) != 0 )
  {
    if ( IsRectEmptyInl(&v6->workArea) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v14;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v14 )
      {
        bottom = v6->workArea.bottom;
        top = v6->workArea.top;
        right = v6->workArea.right;
        left = v6->workArea.left;
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
        LODWORD(v48) = left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v8,
          v33,
          *(void **)(v38 + 56744),
          3u,
          4u,
          0xCu,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          v48,
          top,
          right,
          bottom,
          right - left,
          bottom - top);
      }
      *(_DWORD *)a3 = 26;
      return 0;
    }
    v39 = *v32;
    *((_DWORD *)a2 + 1) |= 0x80u;
    *(_OWORD *)((char *)a2 + 60) = v39;
  }
  if ( (v30 & v6->modifiers) != 0 )
  {
    dpi = v6->dpi;
    if ( dpi < 0x60 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v14;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v14 )
      {
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
        LODWORD(v48) = dpi;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v8,
          v41,
          *(void **)(v42 + 56744),
          3u,
          4u,
          0xDu,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          v48);
      }
      *(_DWORD *)a3 = 27;
      return 0;
    }
    *((_DWORD *)a2 + 1) |= v27;
    *((_DWORD *)a2 + 24) = dpi;
  }
  if ( (v27 & v6->kinds) != 0 )
  {
    *(_DWORD *)a2 |= 0x80u;
  }
  v43 = v6->modifiers;
  if ( (v43 & 0xE0) != 0 )
  {
    if ( (v6->kinds & 0x20) != 0 )
    {
      v44 = v6->placementState;
      if ( v44 != WPS_MINIMIZED )
      {
        if ( v44 )
        {
          *(_DWORD *)a3 = 28;
          return 0;
        }
        if ( (v43 & 0xC0) != 0 )
        {
          v45 = ((((unsigned int)v43 >> 6) & 1) == 0) | 0x1C;
LABEL_111:
          *(_DWORD *)a3 = v45;
          return 0;
        }
      }
    }
    if ( (v43 & 0x80) != 0 )
    {
      v46 = v6->kinds & 6;
      if ( v46 )
      {
        if ( v46 != 6 )
        {
          *(_DWORD *)a3 = 30;
          return 0;
        }
      }
    }
    if ( (v43 & 0x40) != 0 )
    {
      if ( (v43 & 0xA0) != 0 )
      {
        v45 = 32 - ((v43 & 0x20) != 0);
        goto LABEL_111;
      }
      *((_DWORD *)a2 + 1) |= 0x20u;
    }
    else
    {
      v47 = v6->modifiers & 0x20;
      if ( (v6->modifiers & 0x80) != 0 )
      {
        if ( v47 )
        {
          *(_DWORD *)a3 = 33;
          return 0;
        }
        *((_DWORD *)a2 + 1) |= 0x40u;
      }
      else if ( v47 )
      {
        *((_DWORD *)a2 + 1) |= 0x10u;
      }
    }
  }
  return 1;
}
