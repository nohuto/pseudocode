/*
 * XREFs of ?TraceTopology@CMonitorTopology@@QEBAXXZ
 * Callers:
 *     ?LogComparisonToCurrent@CMonitorTopology@@QEBAXXZ
 * Callees:
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DDDDDDDDDDDDDDDD
 *     WPP_RECORDER_AND_TRACE_SF_dddddddddqss
 *     WPP_RECORDER_AND_TRACE_SF_DLD
 */

void __fastcall CMonitorTopology::TraceTopology(CMonitorTopology *this)
{
  char v1; // r14
  char v2; // bp
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  unsigned int v5; // edi
  __int64 v6; // r8
  char v7; // si
  char v8; // bl
  __int64 v9; // rax
  char v10; // r9
  char v11; // al
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int16 v14; // si
  int v15; // ebp
  int v16; // r14d
  int v17; // r15d
  int v18; // r12d
  int v19; // r13d
  __int64 v20; // rax
  const char *v21; // rcx
  void *v22; // r9
  const char *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // r10
  __int64 v27; // r9
  char v28; // r8
  char v29; // al
  char v30; // bl
  char v31; // di
  char v32; // si
  char v33; // bp
  char v34; // r14
  char v35; // r15
  char v36; // r12
  char v37; // r13
  __int64 v38; // rax
  __int64 v39; // [rsp+20h] [rbp-118h]
  __int64 v40; // [rsp+28h] [rbp-110h]
  __int64 v41; // [rsp+30h] [rbp-108h]
  __int64 v42; // [rsp+38h] [rbp-100h]
  int v43; // [rsp+C0h] [rbp-78h]
  int v44; // [rsp+C0h] [rbp-78h]
  int v45; // [rsp+C4h] [rbp-74h]
  char v46; // [rsp+C4h] [rbp-74h]
  int v47; // [rsp+C8h] [rbp-70h]
  char v48; // [rsp+C8h] [rbp-70h]
  char v49; // [rsp+CCh] [rbp-6Ch]
  char v50; // [rsp+D0h] [rbp-68h]
  char v51; // [rsp+D4h] [rbp-64h]
  char v52; // [rsp+D8h] [rbp-60h]
  char v53; // [rsp+DCh] [rbp-5Ch]
  char v54; // [rsp+E0h] [rbp-58h]
  __int64 v55; // [rsp+E8h] [rbp-50h]
  CMonitorTopology *v56; // [rsp+140h] [rbp+8h]
  char v57; // [rsp+148h] [rbp+10h]
  char v58; // [rsp+148h] [rbp+10h]
  char v59; // [rsp+150h] [rbp+18h]
  char v60; // [rsp+150h] [rbp+18h]
  unsigned int i; // [rsp+158h] [rbp+20h]

  v56 = this;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v2 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v2 = 0;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || v2 )
    {
      W32GetCurrentWin32kSessionId();
      UserSessionState = W32GetUserSessionState(v3);
      WPP_RECORDER_AND_TRACE_SF_DLD(
        WPP_GLOBAL_Control->Logger,
        v1,
        v2,
        *(void **)(UserSessionState + 56744),
        v39,
        v40,
        v41,
        v42);
      this = v56;
    }
    v5 = 0;
    for ( i = 0; v5 < *((_DWORD *)this + 1); i = v5 )
    {
      v6 = 9LL * v5;
      v55 = v6;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v7 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v8 = 0;
      }
      if ( v7 || v8 )
      {
        v9 = W32GetUserSessionState(this);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(v9 + 56744),
          5u,
          7u,
          0x17u,
          (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
        this = v56;
        v6 = 9LL * v5;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v10 = 0;
      }
      v59 = v10;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v11 = 0;
      }
      v57 = v11;
      if ( v10 || v11 )
      {
        v12 = *((_DWORD *)this + 2 * v6 + 18);
        v13 = *((_QWORD *)this + v6 + 2);
        v14 = *((_WORD *)this + 4 * v6 + 28);
        v15 = *((_DWORD *)this + 2 * v6 + 13);
        v16 = *((_DWORD *)this + 2 * v6 + 12);
        v17 = *((_DWORD *)this + 2 * v6 + 11);
        v18 = *((_DWORD *)this + 2 * v6 + 10);
        v19 = *((_DWORD *)this + 2 * v6 + 9);
        v43 = *((_DWORD *)this + 2 * v6 + 8);
        v45 = *((_DWORD *)this + 2 * v6 + 7);
        v47 = *((_DWORD *)this + 2 * v6 + 6);
        v20 = W32GetUserSessionState(this);
        v21 = "TRUE";
        v22 = *(void **)(v20 + 56744);
        if ( !v12 )
        {
          v21 = "FALSE";
        }
        v23 = "TRUE";
        if ( v12 <= 1 )
        {
          v23 = "FALSE";
        }
        WPP_RECORDER_AND_TRACE_SF_dddddddddqss(
          WPP_GLOBAL_Control->Logger,
          v59,
          v57,
          v22,
          v39,
          v40,
          v41,
          v42,
          v47,
          v45,
          v43,
          v19,
          v18,
          v17,
          v16,
          v15,
          v14,
          v13,
          v23,
          v21);
        this = v56;
        v5 = i;
      }
      v24 = v55;
      v25 = 0LL;
      v44 = 0;
      if ( *((_DWORD *)this + 2 * v55 + 18) )
      {
        do
        {
          v26 = *((_QWORD *)this + v24 + 8);
          v27 = 5 * v25;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v28 = 0;
          }
          v60 = v28;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v29 = 0;
          }
          v58 = v29;
          if ( v28 || v29 )
          {
            v30 = *(_BYTE *)(v26 + 4 * v27 + 19);
            v31 = *(_BYTE *)(v26 + 4 * v27 + 18);
            v32 = *(_BYTE *)(v26 + 4 * v27 + 17);
            v33 = *(_BYTE *)(v26 + 4 * v27 + 16);
            v34 = *(_BYTE *)(v26 + 4 * v27 + 15);
            v35 = *(_BYTE *)(v26 + 4 * v27 + 14);
            v36 = *(_BYTE *)(v26 + 4 * v27 + 13);
            v37 = *(_BYTE *)(v26 + 4 * v27 + 12);
            v48 = *(_BYTE *)(v26 + 4 * v27 + 11);
            v46 = *(_BYTE *)(v26 + 4 * v27 + 10);
            v49 = *(_BYTE *)(v26 + 4 * v27 + 9);
            v50 = *(_BYTE *)(v26 + 4 * v27 + 8);
            v51 = *(_BYTE *)(v26 + 4 * v27 + 7);
            v52 = *(_BYTE *)(v26 + 4 * v27 + 6);
            v53 = *(_BYTE *)(v26 + 4 * v27 + 5);
            v54 = *(_BYTE *)(v26 + 4 * v27 + 4);
            v38 = W32GetUserSessionState(this);
            WPP_RECORDER_AND_TRACE_SF_DDDDDDDDDDDDDDDD(
              WPP_GLOBAL_Control->Logger,
              v60,
              v58,
              *(void **)(v38 + 56744),
              v39,
              v40,
              v41,
              v42,
              v54,
              v53,
              v52,
              v51,
              v50,
              v49,
              v46,
              v48,
              v37,
              v36,
              v35,
              v34,
              v33,
              v32,
              v31,
              v30);
            this = v56;
          }
          v24 = v55;
          v25 = (unsigned int)(v44 + 1);
          v44 = v25;
        }
        while ( (unsigned int)v25 < *((_DWORD *)this + 2 * v55 + 18) );
        v5 = i;
      }
      ++v5;
    }
  }
}
