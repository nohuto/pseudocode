/*
 * XREFs of ?TransformWindowActionToPhysical@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?LogicalToPhysicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

void __fastcall AdvancedWindowPos::TransformWindowActionToPhysical(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        struct AdvancedWindowPos::WindowAction *a3)
{
  unsigned int v5; // r14d
  int v6; // ecx
  int v7; // eax
  char v8; // bl
  char v9; // r13
  int v10; // esi
  int v11; // edx
  int v12; // ebx
  int v13; // r13d
  char v14; // r12
  char v15; // al
  bool v16; // cf
  char v17; // cl
  LONG v18; // edx
  CMonitorTopology *v19; // rcx
  struct CHECKPOINT *IfValid; // rax
  struct tagRECT v21; // xmm0
  CMonitorTopology::MonitorData *v22; // rax
  char v23; // di
  LONG v24; // edx
  int v25; // ecx
  struct tagRECT *v26; // rax
  int v27; // edx
  __m128i v28; // xmm0
  __int64 v29; // rax
  int v30; // esi
  char v31; // bl
  __int64 UserSessionState; // rax
  char v33; // al
  char v34; // r13
  int v35; // edi
  int v36; // r14d
  int v37; // ebx
  int v38; // esi
  __int64 v39; // rax
  LONG v40; // eax
  struct tagRECT v41; // xmm0
  char v42; // bl
  __int64 v43; // rax
  __int64 v44; // rdx
  char v45; // r13
  int v46; // edi
  int v47; // r14d
  int v48; // ebx
  int v49; // esi
  __int64 v50; // rax
  __int64 v51; // [rsp+40h] [rbp-59h]
  __int64 v52; // [rsp+48h] [rbp-51h]
  __int64 v53; // [rsp+50h] [rbp-49h]
  __int64 v54; // [rsp+58h] [rbp-41h]
  __int64 v55; // [rsp+60h] [rbp-39h]
  __int64 v56; // [rsp+68h] [rbp-31h]
  char v57; // [rsp+70h] [rbp-29h]
  char v58; // [rsp+71h] [rbp-28h]
  unsigned int v59; // [rsp+74h] [rbp-25h]
  int v60; // [rsp+74h] [rbp-25h]
  CMonitorTopology::MonitorData *v61; // [rsp+78h] [rbp-21h]
  int v62; // [rsp+80h] [rbp-19h]
  int v63; // [rsp+84h] [rbp-15h]
  int v64; // [rsp+88h] [rbp-11h]
  struct tagRECT v65; // [rsp+90h] [rbp-9h] BYREF
  struct tagRECT v66; // [rsp+A0h] [rbp+7h] BYREF

  v5 = *(_DWORD *)(*((_QWORD *)this + 5) + 288LL);
  v59 = v5;
  if ( (v5 & 0xF) == 2 )
  {
    return;
  }
  v6 = *(_DWORD *)a2;
  v7 = *((_DWORD *)a2 + 1);
  v8 = *(_DWORD *)a2;
  v9 = v8;
  v10 = *(_DWORD *)a2 & 4;
  v11 = v7 & 0x80;
  v12 = v8 & 2;
  v13 = v9 & 0x40;
  v64 = v11;
  v14 = 1;
  if ( (v7 & 0x200) != 0 )
  {
    v15 = 1;
LABEL_5:
    v17 = 1;
    goto LABEL_6;
  }
  v16 = (v6 & 0x100) != 0;
  v15 = 0;
  v17 = 0;
  if ( v16 )
  {
    goto LABEL_5;
  }
LABEL_6:
  v58 = v17;
  if ( v10 || v12 || v13 || v17 || v11 )
  {
    if ( v15 )
    {
      v18 = *((_DWORD *)a2 + 26);
      v19 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
      v65.left = *((_DWORD *)a2 + 25);
      v65.top = v18;
      v65.right = v65.left;
      v65.bottom = v18;
    }
    else
    {
      IfValid = CHECKPOINT::GetIfValid(this);
      v19 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
      if ( IfValid )
      {
        v21 = *(struct tagRECT *)((char *)IfValid + 20);
      }
      else
      {
        v21 = *(struct tagRECT *)(*((_QWORD *)this + 5) + 88LL);
      }
      v65 = v21;
    }
    v22 = CMonitorTopology::MonitorDataFromRect(v19, &v65, 2, v5);
    v23 = 0;
    v61 = v22;
    if ( v12 || v10 )
    {
      v24 = *((_DWORD *)a2 + 4);
      v65.left = *((_DWORD *)a2 + 3);
      v65.right = *((_DWORD *)a2 + 5) + v65.left;
      v25 = *((_DWORD *)a2 + 6);
      v65.top = v24;
      v65.bottom = v24 + v25;
      v26 = CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(v22, &v66, (__m128i *)&v65, v5);
      v27 = _mm_cvtsi128_si32(*(__m128i *)v26);
      v28 = _mm_srli_si128(*(__m128i *)v26, 8);
      v29 = HIDWORD(*(_QWORD *)&v26->left);
      v63 = v27;
      v30 = v28.m128i_i32[1] - v29;
      *((_DWORD *)a2 + 3) = v27;
      *((_DWORD *)a2 + 6) = v28.m128i_i32[1] - v29;
      *(_QWORD *)&v65.left = v29;
      *((_DWORD *)a2 + 4) = v29;
      v62 = _mm_cvtsi128_si32(v28) - v27;
      *((_DWORD *)a2 + 5) = v62;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v23 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v31 = 0;
      }
      if ( v23 || v31 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v23,
          v31,
          *(void **)(UserSessionState + 56744),
          5u,
          4u,
          0x72u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v63,
          v65.left,
          v62,
          v30);
      }
      v23 = 0;
    }
    if ( v13 )
    {
      *(struct tagRECT *)((char *)a2 + 44) = *CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(
                                                v61,
                                                &v66,
                                                (__m128i *)((char *)a2 + 44),
                                                v5);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v33 = 0;
      }
      v57 = v33;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v34 = 0;
      }
      if ( v33 || v34 )
      {
        v35 = *((_DWORD *)a2 + 14);
        v36 = *((_DWORD *)a2 + 12);
        v37 = *((_DWORD *)a2 + 13);
        v38 = *((_DWORD *)a2 + 11);
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        LODWORD(v54) = v35;
        LODWORD(v53) = v37;
        LODWORD(v52) = v36;
        LODWORD(v51) = v38;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v57,
          v34,
          *(void **)(v39 + 56744),
          5u,
          4u,
          0x73u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v51,
          v52,
          v53,
          v54,
          v37 - v38,
          v35 - v36);
        v5 = v59;
        v23 = 0;
      }
    }
    if ( v58 )
    {
      v40 = *((_DWORD *)a2 + 26);
      v65.left = *((_DWORD *)a2 + 25);
      v65.right = v65.left;
      v65.top = v40;
      v65.bottom = v40;
      v41 = *CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(v61, &v66, (__m128i *)&v65, v5);
      v60 = _mm_cvtsi128_si32((__m128i)v41);
      *((_DWORD *)a2 + 26) = v41.top;
      *((_DWORD *)a2 + 25) = v60;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v23 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v42 = 0;
      }
      if ( v23 || v42 )
      {
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        LODWORD(v52) = v41.top;
        LODWORD(v51) = v60;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v23,
          v42,
          *(void **)(v43 + 56744),
          5u,
          4u,
          0x74u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v51,
          v52);
      }
    }
    if ( v64 )
    {
      *(struct tagRECT *)((char *)a2 + 60) = *CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(
                                                v61,
                                                &v66,
                                                (__m128i *)((char *)a2 + 60),
                                                v5);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v45 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v45 || v14 )
      {
        v46 = *((_DWORD *)a2 + 14);
        v47 = *((_DWORD *)a2 + 12);
        v48 = *((_DWORD *)a2 + 13);
        v49 = *((_DWORD *)a2 + 11);
        v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v44);
        LODWORD(v56) = v46 - v47;
        LODWORD(v55) = v48 - v49;
        LODWORD(v54) = v46;
        LODWORD(v53) = v48;
        LODWORD(v52) = v47;
        LODWORD(v51) = v49;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v45,
          v14,
          *(void **)(v50 + 56744),
          5u,
          4u,
          0x75u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v51,
          v52,
          v53,
          v54,
          v55,
          v56);
      }
    }
  }
}
