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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  unsigned int v6; // edi
  __int64 v7; // r8
  char v8; // si
  char v9; // bl
  __int64 v10; // rax
  char v11; // r9
  char v12; // al
  unsigned int v13; // ebx
  __int64 v14; // rdi
  __int16 v15; // si
  int v16; // ebp
  int v17; // r14d
  int v18; // r15d
  int v19; // r12d
  int v20; // r13d
  __int64 v21; // rax
  const char *v22; // rcx
  void *v23; // r9
  const char *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r10
  __int64 v28; // r9
  char v29; // r8
  char v30; // al
  char v31; // bl
  char v32; // di
  char v33; // si
  char v34; // bp
  char v35; // r14
  char v36; // r15
  char v37; // r12
  char v38; // r13
  __int64 v39; // rax
  __int64 v40; // [rsp+20h] [rbp-118h]
  __int64 v41; // [rsp+28h] [rbp-110h]
  __int64 v42; // [rsp+30h] [rbp-108h]
  __int64 v43; // [rsp+38h] [rbp-100h]
  int v44; // [rsp+C0h] [rbp-78h]
  int v45; // [rsp+C0h] [rbp-78h]
  int v46; // [rsp+C4h] [rbp-74h]
  char v47; // [rsp+C4h] [rbp-74h]
  int v48; // [rsp+C8h] [rbp-70h]
  char v49; // [rsp+C8h] [rbp-70h]
  char v50; // [rsp+CCh] [rbp-6Ch]
  char v51; // [rsp+D0h] [rbp-68h]
  char v52; // [rsp+D4h] [rbp-64h]
  char v53; // [rsp+D8h] [rbp-60h]
  char v54; // [rsp+DCh] [rbp-5Ch]
  char v55; // [rsp+E0h] [rbp-58h]
  __int64 v56; // [rsp+E8h] [rbp-50h]
  CMonitorTopology *v57; // [rsp+140h] [rbp+8h]
  char v58; // [rsp+148h] [rbp+10h]
  char v59; // [rsp+148h] [rbp+10h]
  char v60; // [rsp+150h] [rbp+18h]
  char v61; // [rsp+150h] [rbp+18h]
  unsigned int i; // [rsp+158h] [rbp+20h]

  v57 = this;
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
      UserSessionState = W32GetUserSessionState(v4, v3);
      WPP_RECORDER_AND_TRACE_SF_DLD(
        WPP_GLOBAL_Control->Logger,
        v1,
        v2,
        *(void **)(UserSessionState + 56744),
        v40,
        v41,
        v42,
        v43);
      this = v57;
    }
    v6 = 0;
    for ( i = 0; v6 < *((_DWORD *)this + 1); i = v6 )
    {
      v7 = 9LL * v6;
      v56 = v7;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v8 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v9 = 0;
      }
      if ( v8 || v9 )
      {
        v10 = W32GetUserSessionState(this, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(v10 + 56744),
          5u,
          7u,
          0x17u,
          (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
        this = v57;
        v7 = 9LL * v6;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v11 = 0;
      }
      v60 = v11;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v12 = 0;
      }
      v58 = v12;
      if ( v11 || v12 )
      {
        v13 = *((_DWORD *)this + 2 * v7 + 18);
        v14 = *((_QWORD *)this + v7 + 2);
        v15 = *((_WORD *)this + 4 * v7 + 28);
        v16 = *((_DWORD *)this + 2 * v7 + 13);
        v17 = *((_DWORD *)this + 2 * v7 + 12);
        v18 = *((_DWORD *)this + 2 * v7 + 11);
        v19 = *((_DWORD *)this + 2 * v7 + 10);
        v20 = *((_DWORD *)this + 2 * v7 + 9);
        v44 = *((_DWORD *)this + 2 * v7 + 8);
        v46 = *((_DWORD *)this + 2 * v7 + 7);
        v48 = *((_DWORD *)this + 2 * v7 + 6);
        v21 = W32GetUserSessionState(this, WPP_GLOBAL_Control);
        v22 = "TRUE";
        v23 = *(void **)(v21 + 56744);
        if ( !v13 )
        {
          v22 = "FALSE";
        }
        v24 = "TRUE";
        if ( v13 <= 1 )
        {
          v24 = "FALSE";
        }
        WPP_RECORDER_AND_TRACE_SF_dddddddddqss(
          WPP_GLOBAL_Control->Logger,
          v60,
          v58,
          v23,
          v40,
          v41,
          v42,
          v43,
          v48,
          v46,
          v44,
          v20,
          v19,
          v18,
          v17,
          v16,
          v15,
          v14,
          v24,
          v22);
        this = v57;
        v6 = i;
      }
      v25 = v56;
      v26 = 0LL;
      v45 = 0;
      if ( *((_DWORD *)this + 2 * v56 + 18) )
      {
        do
        {
          v27 = *((_QWORD *)this + v25 + 8);
          v28 = 5 * v26;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v29 = 0;
          }
          v61 = v29;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v30 = 0;
          }
          v59 = v30;
          if ( v29 || v30 )
          {
            v31 = *(_BYTE *)(v27 + 4 * v28 + 19);
            v32 = *(_BYTE *)(v27 + 4 * v28 + 18);
            v33 = *(_BYTE *)(v27 + 4 * v28 + 17);
            v34 = *(_BYTE *)(v27 + 4 * v28 + 16);
            v35 = *(_BYTE *)(v27 + 4 * v28 + 15);
            v36 = *(_BYTE *)(v27 + 4 * v28 + 14);
            v37 = *(_BYTE *)(v27 + 4 * v28 + 13);
            v38 = *(_BYTE *)(v27 + 4 * v28 + 12);
            v49 = *(_BYTE *)(v27 + 4 * v28 + 11);
            v47 = *(_BYTE *)(v27 + 4 * v28 + 10);
            v50 = *(_BYTE *)(v27 + 4 * v28 + 9);
            v51 = *(_BYTE *)(v27 + 4 * v28 + 8);
            v52 = *(_BYTE *)(v27 + 4 * v28 + 7);
            v53 = *(_BYTE *)(v27 + 4 * v28 + 6);
            v54 = *(_BYTE *)(v27 + 4 * v28 + 5);
            v55 = *(_BYTE *)(v27 + 4 * v28 + 4);
            v39 = W32GetUserSessionState(this, WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_DDDDDDDDDDDDDDDD(
              WPP_GLOBAL_Control->Logger,
              v61,
              v59,
              *(void **)(v39 + 56744),
              v40,
              v41,
              v42,
              v43,
              v55,
              v54,
              v53,
              v52,
              v51,
              v50,
              v47,
              v49,
              v38,
              v37,
              v36,
              v35,
              v34,
              v33,
              v32,
              v31);
            this = v57;
          }
          v25 = v56;
          v26 = (unsigned int)(v45 + 1);
          v45 = v26;
        }
        while ( (unsigned int)v26 < *((_DWORD *)this + 2 * v56 + 18) );
        v6 = i;
      }
      ++v6;
    }
  }
}
