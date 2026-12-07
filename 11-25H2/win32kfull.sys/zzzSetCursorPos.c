/*
 * XREFs of ?zzzSetCursorPos@@YA_NHH@Z
 * Callers:
 *     NtUserSetCursorPos
 * Callees:
 *     ?IsGpqForegroundAccessibleForPti@@YAHPEAUtagTHREADINFO@@H@Z
 *     ?MSGLUA_GPQFOREGROUNDPTI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     CheckWinstaAttributeAccess
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall zzzSetCursorPos(unsigned int a1, unsigned int a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  char v8; // bp
  __int64 v9; // rdx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __m128i v14; // xmm6
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  char v42; // bp
  char v43; // bl
  void *v44; // r9
  char v45; // bp
  char v46; // bl
  void *v47; // r9
  __int64 v48; // rdx
  char v49; // bl
  void *v50; // r9
  __int64 v51; // rdx
  char v52; // bl
  char v53; // di
  __int64 UserSessionState; // rax

  v4 = (__int64 *)PtiCurrent();
  if ( !(unsigned int)CheckWinstaAttributeAccess(16LL) && !(unsigned int)IsImmersiveAppRestricted(v4[58]) )
  {
    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v44 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v5) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        v44,
        2u,
        0x14u,
        0xAu,
        &WPP_5898c5812d9e33181582eac2cc076036_Traceguids);
    }
    return 0;
  }
  if ( v4[62] && v4[62] != *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20328) )
  {
    v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v47 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        v47,
        2u,
        0x14u,
        0xBu,
        &WPP_5898c5812d9e33181582eac2cc076036_Traceguids);
    }
    return 0;
  }
  v8 = 1;
  if ( !(unsigned int)IsGpqForegroundAccessibleForPti((struct tagTHREADINFO *)v4, 1u) )
  {
    MSGLUA_GPQFOREGROUNDPTI((struct tagTHREADINFO *)v4, v9);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v50 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v48) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v49,
        v50,
        2u,
        0x14u,
        0xCu,
        &WPP_5898c5812d9e33181582eac2cc076036_Traceguids);
    }
    return 0;
  }
  v10 = PtiCurrent();
  if ( (unsigned __int8)IsSpatialDelegationEnabledForThread((__int64)v10) )
  {
    SaveCursorPosition(__SPAIR64__(a2, a1));
    v52 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v52,
        v53,
        *(void **)(UserSessionState + 56744),
        2u,
        0x14u,
        0xDu,
        &WPP_5898c5812d9e33181582eac2cc076036_Traceguids);
    }
  }
  else
  {
    zzzInternalSetCursorPos(a1, a2, 1, 0);
    v13 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 44480);
    v14 = *(__m128i *)(*(_QWORD *)v13 + 24LL);
    v16 = W32GetUserSessionState(v13, v15);
    v17 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v14, 8));
    v18 = *(unsigned __int16 *)(v16 + 20368);
    LOWORD(v17) = v17 - _mm_cvtsi128_si32(v14) - 1;
    v19 = v18 | ((unsigned __int16)v17 << 16);
    v20 = W32GetUserSessionState(v18, v17);
    v23 = 3LL * *(unsigned int *)(W32GetUserSessionState(v22, v21) + 15748);
    v24 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v14, 12));
    *(_DWORD *)(v20 + 8 * v23 + 15752) = v19;
    LOWORD(v24) = v24 - _mm_cvtsi128_si32(_mm_srli_si128(v14, 4)) - 1;
    v25 = *(unsigned __int16 *)(v16 + 20372) | ((unsigned __int16)v24 << 16);
    v26 = W32GetUserSessionState(v24, v23);
    v29 = 3LL * *(unsigned int *)(W32GetUserSessionState(v28, v27) + 15748);
    *(_DWORD *)(v26 + 8 * v29 + 15756) = v25;
    v30 = W32GetUserSessionState(0xFFFFF78000000004uLL, v29);
    v33 = *(unsigned int *)(W32GetUserSessionState(v32, v31) + 15748);
    *(_DWORD *)(v30 + 24 * v33 + 15760) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v34 = W32GetUserSessionState(v33, 3 * v33);
    v37 = 3 * (*(unsigned int *)(W32GetUserSessionState(v36, v35) + 15748) + 657LL);
    *(_QWORD *)(v34 + 8 * v37) = 0LL;
    LODWORD(v34) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v37, v38) + 15748) + 1) & 0x3F;
    *(_DWORD *)(W32GetUserSessionState(v40, v39) + 15748) = v34;
  }
  return 1;
}
