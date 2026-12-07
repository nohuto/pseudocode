/*
 * XREFs of ?UpdateActionForFullScreenWindow@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_sddddd
 */

void __fastcall AdvancedWindowPos::UpdateActionForFullScreenWindow(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        struct AdvancedWindowPos::WindowAction *a3)
{
  char v3; // si
  char v5; // bl
  char v6; // bp
  char v7; // bl
  struct CHECKPOINT *IfValid; // rax
  int v9; // ecx
  int v10; // r14d
  char v11; // bl
  char v12; // bp
  __int64 UserSessionState; // rax
  char v14; // bl
  char v15; // bp
  __int64 v16; // rax
  char v17; // bl
  char v18; // bp
  __int64 v19; // rax
  char v20; // bl
  char v21; // bp
  __int64 v22; // rax
  char v23; // bl
  char v24; // bp
  __int64 v25; // rax
  LONG v26; // eax
  CMonitorTopology *v27; // rcx
  __int64 v28; // rdx
  const struct CMonitorTopology::MonitorData *v29; // rbp
  __m128i v30; // xmm6
  char v31; // r13
  __int64 v32; // rcx
  int v33; // r15d
  int v34; // eax
  int v35; // r12d
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  const char *StateString; // rax
  void *v40; // r9
  char v41; // bl
  __int64 v42; // rax
  char v43; // bl
  __int64 v44; // rax
  char v45; // bl
  __int64 v46; // rax
  __int64 v47; // [rsp+20h] [rbp-B8h]
  __int64 v48; // [rsp+28h] [rbp-B0h]
  __int64 v49; // [rsp+30h] [rbp-A8h]
  __int64 v50; // [rsp+38h] [rbp-A0h]
  struct tagRECT v51; // [rsp+70h] [rbp-68h] BYREF
  char v52; // [rsp+E0h] [rbp+8h]
  int v53; // [rsp+E8h] [rbp+10h]
  int v54; // [rsp+F0h] [rbp+18h]
  struct CHECKPOINT *v55; // [rsp+F8h] [rbp+20h]

  v3 = 1;
  v5 = *(_BYTE *)(*((_QWORD *)this + 5) + 31LL);
  v6 = v5 & 1;
  v7 = v5 & 0x20;
  IfValid = CHECKPOINT::GetIfValid(this);
  v9 = *(_DWORD *)a2;
  v55 = IfValid;
  if ( (*(_DWORD *)a2 & 0x100) != 0 && (v9 & 6) == 0 )
  {
    if ( (v9 & 0x20) != 0 )
    {
      v10 = *((_DWORD *)a2 + 10);
      if ( !v10 )
      {
        if ( (v9 & 0x40) != 0 )
        {
          return;
        }
        if ( v7 && IfValid )
        {
          if ( (*((_DWORD *)IfValid + 4) & 2) != 0 )
          {
            v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v11,
                v12,
                *(void **)(UserSessionState + 56744),
                4u,
                4u,
                0x98u,
                (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
            }
            *((_DWORD *)a2 + 10) = 1;
            v10 = 1;
          }
          else
          {
            v10 = 0;
            v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v14,
                v15,
                *(void **)(v16 + 56744),
                4u,
                4u,
                0x99u,
                (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
            }
          }
        }
      }
    }
    else if ( v6 )
    {
      *((_DWORD *)a2 + 10) = 1;
      *(_DWORD *)a2 = v9 | 0x20;
      v10 = 1;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 56744),
          4u,
          4u,
          0x95u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
    else if ( v7 )
    {
      v10 = 2;
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 56744),
          4u,
          4u,
          0x96u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
    else
    {
      v10 = 0;
      v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v25 + 56744),
          4u,
          4u,
          0x97u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
    v26 = *((_DWORD *)a2 + 25);
    v27 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
    v51.top = *((_DWORD *)a2 + 26);
    v51.bottom = v51.top;
    v51.left = v26;
    v51.right = v26;
    v29 = CMonitorTopology::MonitorDataFromRect(v27, &v51, 2, 0x12u);
    v30 = *(__m128i *)((char *)v29 + 8);
    v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v32 = (unsigned int)_mm_cvtsi128_si32(v30);
    v33 = _mm_cvtsi128_si32(_mm_srli_si128(v30, 12));
    LOBYTE(v28) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v34 = _mm_cvtsi128_si32(_mm_srli_si128(v30, 4));
    v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v53 = v34;
    v35 = _mm_cvtsi128_si32(_mm_srli_si128(v30, 8));
    v54 = v32;
    if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(v32, v28);
      StateString = AdvancedWindowPos::GetStateString(v10, v37, v38, *(_QWORD *)(v36 + 56744));
      WPP_RECORDER_AND_TRACE_SF_sddddd(WPP_GLOBAL_Control->Logger, v31, v52, v40, v47, v48, v49, v50, StateString);
      v34 = v53;
      LODWORD(v32) = v54;
    }
    if ( v10 == 2 )
    {
      if ( v55 && (*((_DWORD *)v55 + 4) & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v28);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v41,
            *(void **)(v42 + 56744),
            4u,
            4u,
            0x9Bu,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
      }
      else
      {
        *(_DWORD *)a2 |= 0x60u;
        *((_DWORD *)a2 + 10) = 2;
        *(__m128i *)((char *)a2 + 44) = v30;
        *((_DWORD *)a2 + 1) |= 0xC190u;
        *((_DWORD *)a2 + 24) = *((unsigned __int16 *)v29 + 20);
        *(_OWORD *)((char *)a2 + 60) = *(_OWORD *)((char *)v29 + 24);
        *(_OWORD *)((char *)a2 + 76) = *(_OWORD *)((char *)v29 + 8);
        *((_DWORD *)a2 + 23) = *((_DWORD *)v29 + 16);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v28);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v43,
            *(void **)(v44 + 56744),
            4u,
            4u,
            0x9Cu,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
      }
    }
    else
    {
      *(_DWORD *)a2 |= 6u;
      *((_DWORD *)a2 + 3) = v32;
      *((_DWORD *)a2 + 4) = v34;
      *((_DWORD *)a2 + 5) = v35 - v32;
      *((_DWORD *)a2 + 6) = v33 - v34;
      if ( v10 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v28);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v45,
            *(void **)(v46 + 56744),
            4u,
            4u,
            0x9Du,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
      }
      else
      {
        *((_DWORD *)a2 + 1) |= 0xC180u;
        *((_DWORD *)a2 + 24) = *((unsigned __int16 *)v29 + 20);
        *(_OWORD *)((char *)a2 + 60) = *(_OWORD *)((char *)v29 + 24);
        *(_OWORD *)((char *)a2 + 76) = *(_OWORD *)((char *)v29 + 8);
        *((_DWORD *)a2 + 23) = *((_DWORD *)v29 + 16);
      }
    }
  }
}
