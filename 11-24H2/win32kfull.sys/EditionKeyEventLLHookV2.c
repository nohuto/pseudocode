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
  __int64 v16; // rcx
  __int64 Valid; // r15
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // esi
  __int64 v28; // rbx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rcx
  char v32; // bl
  char v33; // di
  __int64 UserSessionState; // rax
  int v35; // eax
  int v36; // eax
  _QWORD *v37; // rcx
  _QWORD *v38; // rcx
  char v40; // bl
  char v41; // di
  __int64 v42; // rax
  _QWORD *v43; // rdx
  _QWORD *v44; // rdx
  unsigned int v46; // [rsp+58h] [rbp-61h] BYREF
  BOOL v47; // [rsp+5Ch] [rbp-5Dh]
  const struct tagUIPI_INFO *v48; // [rsp+60h] [rbp-59h] BYREF
  int v49; // [rsp+68h] [rbp-51h]
  _QWORD *v50; // [rsp+70h] [rbp-49h] BYREF
  __int64 v51; // [rsp+78h] [rbp-41h]
  int v52; // [rsp+80h] [rbp-39h]
  __int64 v53; // [rsp+84h] [rbp-35h]
  int v54; // [rsp+8Ch] [rbp-2Dh]
  __int64 v55; // [rsp+90h] [rbp-29h]
  unsigned int v56[2]; // [rsp+98h] [rbp-21h] BYREF
  unsigned int v57; // [rsp+A0h] [rbp-19h]
  unsigned int v58; // [rsp+A4h] [rbp-15h]
  unsigned __int64 v59; // [rsp+A8h] [rbp-11h]

  v48 = a12;
  v46 = a4;
  v14 = a1;
  v15 = a3;
  Valid = PhkFirstValid((__int64)a1, 13);
  if ( !Valid )
  {
    return 0;
  }
  v18 = *(_QWORD *)(W32GetUserSessionState(v16) + 20064);
  if ( v18 )
  {
    v19 = PtiKbdFromQ(v18);
    v20 = v19;
    if ( v19 )
    {
      v21 = *(_QWORD *)(Valid + 16);
      if ( *(_QWORD *)(v19 + 464) == *(_QWORD *)(v21 + 464) )
      {
        v22 = *(_QWORD *)(W32GetUserSessionState(v21) + 20328);
        if ( v22 != *(_QWORD *)(W32GetUserSessionState(v23) + 50488)
          && (unsigned int)HasHidTable(v20)
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 464) + 824LL) + 100LL) & 0x10) != 0 )
        {
          return 0;
        }
      }
    }
    v14 = a1;
  }
  v56[1] = a6;
  v24 = a2 | 0x2000;
  v56[0] = a5;
  v47 = a8;
  if ( v15 == a4 )
  {
    v24 = a2;
  }
  v57 = ((a8 << 12) | (unsigned int)v24) >> 8;
  if ( a7 )
  {
    v57 = (((a8 << 12) | (unsigned int)v24) >> 8) | 0x80;
  }
  v58 = a9;
  v59 = a10;
  LLHookDispatchUIPIState::Guard::Guard((__int64)&v50, (__int64)v56);
  if ( a8 && !a11 )
  {
    LLHookDispatchUIPIState::SetInjector((__int64)v14 + 1616);
  }
  v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 464LL) + 56LL);
  InputTraceLogging::Keyboard::CallLowLevelHooks(
    v27,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v25,
    v26);
  v28 = xxxCallHook2WithTimeoutKind(Valid, 0, v46, v56, 1u, 0);
  InputTraceLogging::Keyboard::HandleLowLevelHooks(
    v27,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v29);
  if ( v28 )
  {
    LOBYTE(v30) = a5;
    if ( IsSAS(v30, &v46) )
    {
      v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(UserSessionState + 56744),
          3u,
          6u,
          0xAu,
          &WPP_6820f5eebe6334f9451f998298a64e6c_Traceguids);
      }
    }
    else
    {
      LOBYTE(v31) = a5;
      if ( !IsUninterceptable(v31) )
      {
        if ( !a7 )
        {
          ResetWindowKeyProcessing(0LL);
        }
        v43 = v50;
        *v50 = v51;
        *((_DWORD *)v43 + 2) = v52;
        v44 = v50;
        *(_QWORD *)((char *)v50 + 12) = v53;
        *((_DWORD *)v44 + 5) = v54;
        v50[3] = v55;
        return 1;
      }
      v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v40,
          v41,
          *(void **)(v42 + 56744),
          3u,
          6u,
          0xBu,
          &WPP_6820f5eebe6334f9451f998298a64e6c_Traceguids,
          a5);
      }
    }
  }
  v35 = *((_DWORD *)v48 + 2);
  v48 = *(const struct tagUIPI_INFO **)v48;
  v49 = v35;
  v36 = IsGpqForegroundAccessibleExplicit(v47, a1, (__int64)&v48, a11);
  v37 = v50;
  *v50 = v51;
  *((_DWORD *)v37 + 2) = v52;
  v38 = v50;
  *(_QWORD *)((char *)v50 + 12) = v53;
  *((_DWORD *)v38 + 5) = v54;
  v50[3] = v55;
  return !v36;
}
