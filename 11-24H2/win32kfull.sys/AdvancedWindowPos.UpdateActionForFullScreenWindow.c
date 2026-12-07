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
  const struct CMonitorTopology::MonitorData *v28; // rbp
  __m128i v29; // xmm6
  char v30; // r13
  __int64 v31; // rcx
  int v32; // r15d
  int v33; // eax
  int v34; // r12d
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *StateString; // rax
  void *v39; // r9
  char v40; // bl
  __int64 v41; // rax
  char v42; // bl
  __int64 v43; // rax
  char v44; // bl
  __int64 v45; // rax
  __int64 v46; // [rsp+20h] [rbp-B8h]
  __int64 v47; // [rsp+28h] [rbp-B0h]
  __int64 v48; // [rsp+30h] [rbp-A8h]
  __int64 v49; // [rsp+38h] [rbp-A0h]
  struct tagRECT v50; // [rsp+70h] [rbp-68h] BYREF
  char v51; // [rsp+E0h] [rbp+8h]
  int v52; // [rsp+E8h] [rbp+10h]
  int v53; // [rsp+F0h] [rbp+18h]
  struct CHECKPOINT *v54; // [rsp+F8h] [rbp+20h]

  v3 = 1;
  v5 = *(_BYTE *)(*((_QWORD *)this + 5) + 31LL);
  v6 = v5 & 1;
  v7 = v5 & 0x20;
  IfValid = CHECKPOINT::GetIfValid(this);
  v9 = *(_DWORD *)a2;
  v54 = IfValid;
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
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v11,
                v12,
                *(void **)(UserSessionState + 56744),
                4u,
                4u,
                0x97u,
                (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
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
              v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v14,
                v15,
                *(void **)(v16 + 56744),
                4u,
                4u,
                0x98u,
                (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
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
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 56744),
          4u,
          4u,
          0x94u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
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
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 56744),
          4u,
          4u,
          0x95u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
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
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v25 + 56744),
          4u,
          4u,
          0x96u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
    }
    v26 = *((_DWORD *)a2 + 25);
    v27 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
    v50.top = *((_DWORD *)a2 + 26);
    v50.bottom = v50.top;
    v50.left = v26;
    v50.right = v26;
    v28 = CMonitorTopology::MonitorDataFromRect(v27, &v50, 2, 0x12u);
    v29 = *(__m128i *)((char *)v28 + 8);
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v31 = (unsigned int)_mm_cvtsi128_si32(v29);
    v32 = _mm_cvtsi128_si32(_mm_srli_si128(v29, 12));
    v33 = _mm_cvtsi128_si32(_mm_srli_si128(v29, 4));
    v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v52 = v33;
    v34 = _mm_cvtsi128_si32(_mm_srli_si128(v29, 8));
    v53 = v31;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = W32GetUserSessionState(v31);
      StateString = AdvancedWindowPos::GetStateString(v10, v36, v37, *(_QWORD *)(v35 + 56744));
      WPP_RECORDER_AND_TRACE_SF_sddddd(WPP_GLOBAL_Control->Logger, v30, v51, v39, v46, v47, v48, v49, StateString);
      v33 = v52;
      LODWORD(v31) = v53;
    }
    if ( v10 == 2 )
    {
      if ( v54 && (*((_DWORD *)v54 + 4) & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v40,
            *(void **)(v41 + 56744),
            4u,
            4u,
            0x9Au,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
        }
      }
      else
      {
        *(_DWORD *)a2 |= 0x60u;
        *((_DWORD *)a2 + 10) = 2;
        *(__m128i *)((char *)a2 + 44) = v29;
        *((_DWORD *)a2 + 1) |= 0xC190u;
        *((_DWORD *)a2 + 24) = *((unsigned __int16 *)v28 + 20);
        *(_OWORD *)((char *)a2 + 60) = *(_OWORD *)((char *)v28 + 24);
        *(_OWORD *)((char *)a2 + 76) = *(_OWORD *)((char *)v28 + 8);
        *((_DWORD *)a2 + 23) = *((_DWORD *)v28 + 16);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v43 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v42,
            *(void **)(v43 + 56744),
            4u,
            4u,
            0x9Bu,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
        }
      }
    }
    else
    {
      *(_DWORD *)a2 |= 6u;
      *((_DWORD *)a2 + 3) = v31;
      *((_DWORD *)a2 + 4) = v33;
      *((_DWORD *)a2 + 5) = v34 - v31;
      *((_DWORD *)a2 + 6) = v32 - v33;
      if ( v10 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v45 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v44,
            *(void **)(v45 + 56744),
            4u,
            4u,
            0x9Cu,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
        }
      }
      else
      {
        *((_DWORD *)a2 + 1) |= 0xC180u;
        *((_DWORD *)a2 + 24) = *((unsigned __int16 *)v28 + 20);
        *(_OWORD *)((char *)a2 + 60) = *(_OWORD *)((char *)v28 + 24);
        *(_OWORD *)((char *)a2 + 76) = *(_OWORD *)((char *)v28 + 8);
        *((_DWORD *)a2 + 23) = *((_DWORD *)v28 + 16);
      }
    }
  }
}
