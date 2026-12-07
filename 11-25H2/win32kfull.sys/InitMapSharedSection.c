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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // rdx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // si
  char v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // ebx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rsi
  __int64 v49; // r14
  __int64 v50; // rdx
  __int64 v51; // rcx
  char *v52; // rdi
  __int64 v53; // r12
  int v54; // ecx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  _QWORD *v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // [rsp+38h] [rbp-28h]
  __int64 v65; // [rsp+38h] [rbp-28h]
  __int64 v66; // [rsp+40h] [rbp-20h]
  __int64 v67; // [rsp+40h] [rbp-20h]
  __int64 v68; // [rsp+48h] [rbp-18h]
  __int64 v69; // [rsp+48h] [rbp-18h]
  _QWORD v70[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v71; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v72; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v73; // [rsp+B8h] [rbp+58h] BYREF

  v72 = 0LL;
  v71 = 0LL;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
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
    v62 = PsGetProcessWin32Process((__int64)a1);
    if ( v62 )
    {
      v62 &= -(__int64)(*(_QWORD *)v62 != 0LL);
    }
    v72 = *(_QWORD *)(v62 + 744);
    v63 = PsGetProcessWin32Process((__int64)a1);
    if ( v63 )
    {
      v61 = -*(_QWORD *)v63;
      v60 = -(__int64)(*(_QWORD *)v63 != 0LL);
      v63 &= v60;
    }
    v71 = *(_QWORD *)(v63 + 752);
  }
  else
  {
    v70[0] = 0LL;
    v73 = 0x200000LL;
    v10 = W32GetUserSessionState(v9, v8);
    LODWORD(v68) = 2;
    LODWORD(v66) = 0x400000;
    LODWORD(v64) = 2;
    result = MmMapViewOfSection(
               *(_QWORD *)(v10 + 21024),
               (__int64)a1,
               (__int64)&v72,
               0LL,
               0LL,
               (__int64)v70,
               (__int64)&v73,
               v64,
               v66,
               v68);
    if ( (int)result < 0 )
    {
      return result;
    }
    v13 = WPP_GLOBAL_Control;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = v72;
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v17 + 56744),
        4u,
        3u,
        0xFu,
        &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids,
        v16);
    }
    v73 = 0LL;
    v70[0] = 2101248LL;
    v18 = W32GetUserSessionState(v13, v12);
    LODWORD(v69) = 2;
    LODWORD(v67) = 0x400000;
    LODWORD(v65) = 2;
    v19 = MmMapViewOfSection(
            *(_QWORD *)(v18 + 21024),
            (__int64)a1,
            (__int64)&v71,
            0LL,
            0LL,
            (__int64)v70,
            (__int64)&v73,
            v65,
            v67,
            v69);
    if ( v19 < 0 )
    {
      MmUnmapViewOfSection((__int64)a1, v72);
      return (unsigned int)v19;
    }
    v59 = (_QWORD *)PsGetProcessWin32Process((__int64)a1);
    if ( v59 && *v59 )
    {
      v59[93] = v72;
      v61 = v71;
      v59[94] = v71;
    }
  }
  *((_QWORD *)a2 + 5) = v71;
  v20 = W32GetUserSessionState(v61, v60);
  v23 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 21048);
  *((_QWORD *)a2 + 1) = v71 + *(_QWORD *)(v20 + 21064) - v23;
  v25 = W32GetUserSessionState(v23, v24);
  v28 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 21040);
  *((_QWORD *)a2 + 2) = v72 + *(_QWORD *)(v25 + 21072) - v28;
  v30 = W32GetUserSessionState(v28, v29);
  v31 = v30 + 21064;
  v32 = *(unsigned int *)(v30 + 21080);
  *((_DWORD *)a2 + 6) = v32;
  v34 = W32GetUserSessionState(v32, v33);
  v37 = W32GetUserSessionState(v36, v35);
  v38 = v71 + *(_QWORD *)(v34 + 21088) - *(_QWORD *)(v37 + 21048);
  *((_QWORD *)a2 + 4) = v38;
  *((_DWORD *)a2 + 136) = *(_DWORD *)(v31 + 536);
  v40 = W32GetUserSessionState(v39, v38);
  v43 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 21048);
  *((_QWORD *)a2 + 69) = v71 + *(_QWORD *)(v40 + 21608) - v43;
  *((_DWORD *)a2 + 140) = *(_DWORD *)(v31 + 552);
  v45 = W32GetUserSessionState(v43, v44);
  v48 = v31 - (_QWORD)a2;
  v49 = 31LL;
  v51 = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 21048);
  v52 = (char *)a2 + 48;
  *((_QWORD *)a2 + 71) = v71 + *(_QWORD *)(v45 + 21624) - v51;
  v53 = 192LL - (_QWORD)a2;
  do
  {
    *(_DWORD *)v52 = *(_DWORD *)&v52[v48 - 8];
    if ( *(_QWORD *)&v52[v48] )
    {
      v55 = W32GetUserSessionState(v51, v50);
      v58 = W32GetUserSessionState(v57, v56);
      v51 = v55 + v53;
      v50 = v71 + *(_QWORD *)&v52[v55 + 20872 + v53] - *(_QWORD *)(v58 + 21048);
    }
    else
    {
      v50 = 0LL;
    }
    *((_QWORD *)v52 + 1) = v50;
    v52 += 16;
    --v49;
  }
  while ( v49 );
  v54 = *(_DWORD *)(W32GetUserSessionState(v51, v50) + 58664);
  result = 0LL;
  *((_DWORD *)a2 + 144) = v54;
  return result;
}
