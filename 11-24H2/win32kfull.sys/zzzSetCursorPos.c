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

char __fastcall zzzSetCursorPos(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  __int64 *v4; // rbx
  __int64 v5; // rcx
  char v6; // bp
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __m128i v12; // xmm6
  __int64 v13; // rsi
  __int64 v14; // rcx
  int v15; // edi
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  char v31; // bp
  char v32; // bl
  void *v33; // r9
  char v34; // bp
  char v35; // bl
  void *v36; // r9
  char v37; // bl
  void *v38; // r9
  char v39; // bl
  char v40; // di
  __int64 UserSessionState; // rax

  v2 = a2;
  v3 = a1;
  v4 = (__int64 *)PtiCurrent(a1, a2);
  if ( !(unsigned int)CheckWinstaAttributeAccess(16LL) && !(unsigned int)IsImmersiveAppRestricted(v4[58]) )
  {
    v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        v33,
        2u,
        0x14u,
        0xAu,
        &WPP_5898c5812d9e33181582eac2cc076036_Traceguids);
    }
    return 0;
  }
  if ( v4[62] && v4[62] != *(_QWORD *)(W32GetUserSessionState(v5) + 20328) )
  {
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        v36,
        2u,
        0x14u,
        0xBu,
        &WPP_5898c5812d9e33181582eac2cc076036_Traceguids);
    }
    return 0;
  }
  v6 = 1;
  if ( !(unsigned int)IsGpqForegroundAccessibleForPti((struct tagTHREADINFO *)v4, 1u) )
  {
    MSGLUA_GPQFOREGROUNDPTI((struct tagTHREADINFO *)v4);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v37,
        v38,
        2u,
        0x14u,
        0xCu,
        &WPP_5898c5812d9e33181582eac2cc076036_Traceguids);
    }
    return 0;
  }
  v9 = PtiCurrent(v8, v7);
  if ( (unsigned __int8)IsSpatialDelegationEnabledForThread((__int64)v9) )
  {
    SaveCursorPosition(__SPAIR64__(v2, v3));
    v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        v40,
        *(void **)(UserSessionState + 56744),
        2u,
        0x14u,
        0xDu,
        &WPP_5898c5812d9e33181582eac2cc076036_Traceguids);
    }
  }
  else
  {
    zzzInternalSetCursorPos(v3, v2, 1, 0);
    v11 = *(_QWORD *)(W32GetUserSessionState(v10) + 44480);
    v12 = *(__m128i *)(*(_QWORD *)v11 + 24LL);
    v13 = W32GetUserSessionState(v11);
    v14 = *(unsigned __int16 *)(v13 + 20368);
    v15 = v14 | ((unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v12, 8)) - _mm_cvtsi128_si32(v12) - 1) << 16);
    v16 = W32GetUserSessionState(v14);
    v18 = W32GetUserSessionState(v17);
    v19 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v12, 12));
    *(_DWORD *)(v16 + 24LL * *(unsigned int *)(v18 + 15748) + 15752) = v15;
    LOWORD(v19) = v19 - _mm_cvtsi128_si32(_mm_srli_si128(v12, 4)) - 1;
    v20 = *(unsigned __int16 *)(v13 + 20372) | ((unsigned __int16)v19 << 16);
    v21 = W32GetUserSessionState(v19);
    *(_DWORD *)(v21 + 24LL * *(unsigned int *)(W32GetUserSessionState(v22) + 15748) + 15756) = v20;
    v23 = W32GetUserSessionState(0xFFFFF78000000004uLL);
    v25 = *(unsigned int *)(W32GetUserSessionState(v24) + 15748);
    *(_DWORD *)(v23 + 24 * v25 + 15760) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v26 = W32GetUserSessionState(v25);
    v28 = 3 * (*(unsigned int *)(W32GetUserSessionState(v27) + 15748) + 657LL);
    *(_QWORD *)(v26 + 8 * v28) = 0LL;
    LODWORD(v26) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v28) + 15748) + 1) & 0x3F;
    *(_DWORD *)(W32GetUserSessionState(v29) + 15748) = v26;
  }
  return 1;
}
