/*
 * XREFs of ?InitMapSharedSection@@YAJPEAU_EPROCESS@@PEAU_USERCONNECT@@@Z
 * Callers:
 *     NtUserProcessConnect
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall InitMapSharedSection(struct _EPROCESS *a1, struct _USERCONNECT *a2)
{
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  _QWORD *ProcessWin32Process; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // si
  char v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rsi
  __int64 v37; // r14
  __int64 v38; // rcx
  char *v39; // rdi
  __int64 v40; // r12
  __int64 v41; // rdx
  int v42; // ecx
  __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rax
  _QWORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // [rsp+38h] [rbp-28h]
  __int64 v51; // [rsp+38h] [rbp-28h]
  __int64 v52; // [rsp+40h] [rbp-20h]
  __int64 v53; // [rsp+40h] [rbp-20h]
  __int64 v54; // [rsp+48h] [rbp-18h]
  __int64 v55; // [rsp+48h] [rbp-18h]
  _QWORD v56[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v57; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v58; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v59; // [rsp+B8h] [rbp+58h] BYREF

  v58 = 0LL;
  v57 = 0LL;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xEu,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)a1);
  if ( ProcessWin32Process && *ProcessWin32Process && ProcessWin32Process[93] )
  {
    v48 = PsGetProcessWin32Process((__int64)a1);
    if ( v48 )
    {
      v48 &= -(__int64)(*(_QWORD *)v48 != 0LL);
    }
    v58 = *(_QWORD *)(v48 + 744);
    v49 = PsGetProcessWin32Process((__int64)a1);
    if ( v49 )
    {
      v47 = -*(_QWORD *)v49;
      v49 &= -(__int64)(*(_QWORD *)v49 != 0LL);
    }
    v57 = *(_QWORD *)(v49 + 752);
  }
  else
  {
    v56[0] = 0LL;
    v59 = 0x200000LL;
    v9 = W32GetUserSessionState(v8);
    LODWORD(v54) = 2;
    LODWORD(v52) = 0x400000;
    LODWORD(v50) = 2;
    result = MmMapViewOfSection(
               *(_QWORD *)(v9 + 21024),
               (__int64)a1,
               (__int64)&v58,
               0LL,
               0LL,
               (__int64)v56,
               (__int64)&v59,
               v50,
               v52,
               v54);
    if ( (int)result < 0 )
    {
      return result;
    }
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = v58;
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v15 + 56744),
        4u,
        3u,
        0xFu,
        &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids,
        v14);
    }
    v59 = 0LL;
    v56[0] = 2101248LL;
    v16 = W32GetUserSessionState(v11);
    LODWORD(v55) = 2;
    LODWORD(v53) = 0x400000;
    LODWORD(v51) = 2;
    v17 = MmMapViewOfSection(
            *(_QWORD *)(v16 + 21024),
            (__int64)a1,
            (__int64)&v57,
            0LL,
            0LL,
            (__int64)v56,
            (__int64)&v59,
            v51,
            v53,
            v55);
    if ( v17 < 0 )
    {
      MmUnmapViewOfSection((__int64)a1, v58);
      return (unsigned int)v17;
    }
    v46 = (_QWORD *)PsGetProcessWin32Process((__int64)a1);
    if ( v46 && *v46 )
    {
      v46[93] = v58;
      v47 = v57;
      v46[94] = v57;
    }
  }
  *((_QWORD *)a2 + 5) = v57;
  v18 = W32GetUserSessionState(v47);
  v20 = *(_QWORD *)(W32GetUserSessionState(v19) + 21048);
  *((_QWORD *)a2 + 1) = v57 + *(_QWORD *)(v18 + 21064) - v20;
  v21 = W32GetUserSessionState(v20);
  v23 = *(_QWORD *)(W32GetUserSessionState(v22) + 21040);
  *((_QWORD *)a2 + 2) = v58 + *(_QWORD *)(v21 + 21072) - v23;
  v24 = W32GetUserSessionState(v23);
  v25 = v24 + 21064;
  v26 = *(unsigned int *)(v24 + 21080);
  *((_DWORD *)a2 + 6) = v26;
  v27 = W32GetUserSessionState(v26);
  v29 = W32GetUserSessionState(v28);
  *((_QWORD *)a2 + 4) = v57 + *(_QWORD *)(v27 + 21088) - *(_QWORD *)(v29 + 21048);
  *((_DWORD *)a2 + 136) = *(_DWORD *)(v25 + 536);
  v31 = W32GetUserSessionState(v30);
  v33 = *(_QWORD *)(W32GetUserSessionState(v32) + 21048);
  *((_QWORD *)a2 + 69) = v57 + *(_QWORD *)(v31 + 21608) - v33;
  *((_DWORD *)a2 + 140) = *(_DWORD *)(v25 + 552);
  v34 = W32GetUserSessionState(v33);
  v36 = v25 - (_QWORD)a2;
  v37 = 31LL;
  v38 = *(_QWORD *)(W32GetUserSessionState(v35) + 21048);
  v39 = (char *)a2 + 48;
  *((_QWORD *)a2 + 71) = v57 + *(_QWORD *)(v34 + 21624) - v38;
  v40 = 192LL - (_QWORD)a2;
  do
  {
    *(_DWORD *)v39 = *(_DWORD *)&v39[v36 - 8];
    if ( *(_QWORD *)&v39[v36] )
    {
      v43 = W32GetUserSessionState(v38);
      v45 = W32GetUserSessionState(v44);
      v38 = v43 + v40;
      v41 = v57 + *(_QWORD *)&v39[v43 + 20872 + v40] - *(_QWORD *)(v45 + 21048);
    }
    else
    {
      v41 = 0LL;
    }
    *((_QWORD *)v39 + 1) = v41;
    v39 += 16;
    --v37;
  }
  while ( v37 );
  v42 = *(_DWORD *)(W32GetUserSessionState(v38) + 58664);
  result = 0LL;
  *((_DWORD *)a2 + 144) = v42;
  return result;
}
