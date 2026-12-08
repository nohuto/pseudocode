/*
 * XREFs of ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 * Callers:
 *     EditionKeyEventLLHook
 * Callees:
 *     ?CallLowLevelHooks@Keyboard@InputTraceLogging@@SAXK@Z
 *     ?HandleLowLevelHooks@Keyboard@InputTraceLogging@@SAXK_K@Z
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?IsSAS@@YA_NEPEAI@Z
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 *     ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     __security_check_cookie
 *     HasHidTable
 *     PhkFirstValid
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

bool __fastcall EditionKeyEventLLHookV2(
        struct tagTHREADINFO *a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        bool a7,
        bool a8,
        unsigned int a9,
        unsigned __int64 a10,
        bool a11,
        const struct tagUIPI_INFO *a12)
{
  struct tagTHREADINFO *v14; // rdi
  int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 Valid; // r15
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // esi
  __int64 v31; // rbx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  char v36; // bl
  char v37; // di
  __int64 UserSessionState; // rax
  int v39; // eax
  int v40; // eax
  _QWORD *v41; // rcx
  _QWORD *v42; // rcx
  __int64 v44; // rdx
  char v45; // bl
  char v46; // di
  __int64 v47; // rax
  _QWORD *v48; // rdx
  _QWORD *v49; // rdx
  unsigned int v51; // [rsp+58h] [rbp-61h] BYREF
  BOOL v52; // [rsp+5Ch] [rbp-5Dh]
  const struct tagUIPI_INFO *v53; // [rsp+60h] [rbp-59h] BYREF
  int v54; // [rsp+68h] [rbp-51h]
  _QWORD *v55; // [rsp+70h] [rbp-49h] BYREF
  __int64 v56; // [rsp+78h] [rbp-41h]
  int v57; // [rsp+80h] [rbp-39h]
  __int64 v58; // [rsp+84h] [rbp-35h]
  int v59; // [rsp+8Ch] [rbp-2Dh]
  __int64 v60; // [rsp+90h] [rbp-29h]
  unsigned int v61[2]; // [rsp+98h] [rbp-21h] BYREF
  unsigned int v62; // [rsp+A0h] [rbp-19h]
  unsigned int v63; // [rsp+A4h] [rbp-15h]
  unsigned __int64 v64; // [rsp+A8h] [rbp-11h]

  v53 = a12;
  v51 = a4;
  v14 = a1;
  v15 = a3;
  Valid = PhkFirstValid((__int64)a1, 13LL);
  if ( !Valid )
  {
    return 0;
  }
  v19 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20064);
  if ( v19 )
  {
    v20 = PtiKbdFromQ(v19);
    v21 = v20;
    if ( v20 )
    {
      v22 = *(_QWORD *)(Valid + 16);
      v23 = *(_QWORD *)(v22 + 464);
      if ( *(_QWORD *)(v20 + 464) == v23 )
      {
        v24 = *(_QWORD *)(W32GetUserSessionState(v22, v23) + 20328);
        if ( v24 != *(_QWORD *)(W32GetUserSessionState(v26, v25) + 50488)
          && (unsigned int)HasHidTable(v21)
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 464) + 824LL) + 100LL) & 0x10) != 0 )
        {
          return 0;
        }
      }
    }
    v14 = a1;
  }
  v61[1] = a6;
  v27 = a2 | 0x2000;
  v61[0] = a5;
  v52 = a8;
  if ( v15 == a4 )
  {
    v27 = a2;
  }
  v62 = ((a8 << 12) | (unsigned int)v27) >> 8;
  if ( a7 )
  {
    v62 = (((a8 << 12) | (unsigned int)v27) >> 8) | 0x80;
  }
  v63 = a9;
  v64 = a10;
  LLHookDispatchUIPIState::Guard::Guard((__int64)&v55, (__int64)v61);
  if ( a8 && !a11 )
  {
    LLHookDispatchUIPIState::SetInjector((__int64)v14 + 1616);
  }
  v30 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 56LL);
  InputTraceLogging::Keyboard::CallLowLevelHooks(
    v30,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v28,
    v29);
  v31 = xxxCallHook2WithTimeoutKind(Valid, 0LL, v51, v61, 1, 0);
  InputTraceLogging::Keyboard::HandleLowLevelHooks(
    v30,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v32);
  if ( v31 )
  {
    LOBYTE(v33) = a5;
    if ( IsSAS(v33, &v51) )
    {
      v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v36,
          v37,
          *(void **)(UserSessionState + 56744),
          3u,
          6u,
          0xAu,
          &WPP_6820f5eebe6334f9451f998298a64e6c_Traceguids);
      }
    }
    else
    {
      LOBYTE(v35) = a5;
      if ( !IsUninterceptable(v35, v34) )
      {
        if ( !a7 )
        {
          ResetWindowKeyProcessing(0LL, v44);
        }
        v48 = v55;
        *v55 = v56;
        *((_DWORD *)v48 + 2) = v57;
        v49 = v55;
        *(_QWORD *)((char *)v55 + 12) = v58;
        *((_DWORD *)v49 + 5) = v59;
        v55[3] = v60;
        return 1;
      }
      v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v44);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v45,
          v46,
          *(void **)(v47 + 56744),
          3u,
          6u,
          0xBu,
          &WPP_6820f5eebe6334f9451f998298a64e6c_Traceguids,
          a5);
      }
    }
  }
  v39 = *((_DWORD *)v53 + 2);
  v53 = *(const struct tagUIPI_INFO **)v53;
  v54 = v39;
  v40 = IsGpqForegroundAccessibleExplicit(v52, a1, (__int64)&v53, a11);
  v41 = v55;
  *v55 = v56;
  *((_DWORD *)v41 + 2) = v57;
  v42 = v55;
  *(_QWORD *)((char *)v55 + 12) = v58;
  *((_DWORD *)v42 + 5) = v59;
  v55[3] = v60;
  return !v40;
}
