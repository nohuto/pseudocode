/*
 * XREFs of EditionKeyEventLLHook
 * Callers:
 *     <none>
 * Callees:
 *     ?CallLowLevelHooks@Keyboard@InputTraceLogging@@SAXK@Z
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?HandleLowLevelHooks@Keyboard@InputTraceLogging@@SAXK_K@Z
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?IsSAS@@YA_NEPEAI@Z
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 *     ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     HasHidTable
 *     PhkFirstValid
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall EditionKeyEventLLHook(
        struct tagTHREADINFO *a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned int a4,
        char a5,
        unsigned __int16 a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned __int64 a10,
        int a11,
        struct tagUIPI_INFO *a12)
{
  unsigned __int8 v12; // bl
  struct tagUIPI_INFO *v14; // rsi
  int v17; // r15d
  unsigned int v18; // r14d
  __int64 v20; // rcx
  __int64 v21; // r12
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rcx
  _QWORD *v30; // r15
  __int64 v31; // xmm0_8
  int v32; // eax
  int v33; // esi
  char v34; // r12
  __int64 v35; // rbx
  __int64 v36; // r8
  __int64 v37; // rcx
  int v38; // edi
  __int64 v39; // rcx
  char v40; // bl
  __int64 UserSessionState; // rax
  struct tagUIPI_INFO *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // xmm0_8
  char v45; // bl
  __int64 v46; // rax
  unsigned int v47; // [rsp+64h] [rbp-5Dh] BYREF
  struct tagUIPI_INFO *v48; // [rsp+68h] [rbp-59h]
  __int64 v49; // [rsp+70h] [rbp-51h] BYREF
  int v50; // [rsp+78h] [rbp-49h]
  int v51; // [rsp+80h] [rbp-41h]
  __int64 v52; // [rsp+88h] [rbp-39h]
  __int64 Valid; // [rsp+90h] [rbp-31h]
  unsigned int v54[4]; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int64 v55; // [rsp+A8h] [rbp-19h]

  v12 = a5;
  v14 = a12;
  v48 = a12;
  v47 = a4;
  v17 = a3;
  v18 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    return EditionKeyEventLLHookV2(a1, a2, v17, a4, a5, a6, a7 != 0, a8 != 0, a9, a10, a11 != 0, a12);
  }
  Valid = PhkFirstValid((__int64)a1, 13);
  v21 = Valid;
  if ( !Valid )
  {
    return 0LL;
  }
  v22 = *(_QWORD *)(W32GetUserSessionState(v20) + 20064);
  if ( v22 )
  {
    v25 = PtiKbdFromQ(v22);
    v26 = v25;
    if ( !v25 )
    {
      goto LABEL_11;
    }
    v27 = *(_QWORD *)(Valid + 16);
    if ( *(_QWORD *)(v25 + 464) != *(_QWORD *)(v27 + 464) )
    {
      goto LABEL_11;
    }
    v28 = *(_QWORD *)(W32GetUserSessionState(v27) + 20328);
    if ( v28 == *(_QWORD *)(W32GetUserSessionState(v29) + 50488)
      || !(unsigned int)HasHidTable(v26)
      || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 464) + 824LL) + 100LL) & 0x10) == 0 )
    {
      v12 = a5;
LABEL_11:
      v14 = v48;
      goto LABEL_12;
    }
    return 0LL;
  }
LABEL_12:
  if ( v17 != v47 )
  {
    a2 |= 0x2000u;
  }
  v30 = (_QWORD *)((char *)a1 + 1584);
  v31 = *((_QWORD *)a1 + 198);
  v51 = v12;
  v54[0] = v12;
  v54[1] = a6;
  v49 = v31;
  v54[3] = a9;
  v55 = a10;
  v32 = *((_DWORD *)a1 + 398);
  v54[2] = (a8 != 0 ? 0x10 : 0) | HIBYTE(a2) | (a7 != 0 ? 0x80 : 0);
  v50 = v32;
  if ( !a8 || a11 )
  {
    UIPrivilegeIsolation::ResetUIPIInfo((__int64)a1 + 1584);
  }
  else
  {
    *v30 = *(_QWORD *)v14;
    *((_DWORD *)a1 + 398) = *((_DWORD *)v14 + 2);
  }
  v52 = *((_QWORD *)a1 + 201);
  *((_QWORD *)a1 + 201) = v54;
  v33 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 16) + 464LL) + 56LL);
  InputTraceLogging::Keyboard::CallLowLevelHooks(
    v33,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v23,
    v24);
  v34 = 1;
  v35 = xxxCallHook2WithTimeoutKind(Valid, 0, v47, v54, 1u, 0);
  InputTraceLogging::Keyboard::HandleLowLevelHooks(
    v33,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v36);
  v38 = v50;
  if ( !v35 )
  {
    goto LABEL_27;
  }
  *v30 = v49;
  LOBYTE(v37) = a5;
  *((_DWORD *)a1 + 398) = v38;
  if ( IsSAS(v37, &v47) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v34 = 0;
    }
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v40,
        *(void **)(UserSessionState + 56744),
        3u,
        6u,
        0xCu,
        &WPP_6820f5eebe6334f9451f998298a64e6c_Traceguids);
    }
LABEL_27:
    v42 = v48;
    v43 = v52;
    *v30 = v49;
    *((_DWORD *)a1 + 398) = v38;
    *((_QWORD *)a1 + 201) = v43;
    v44 = *(_QWORD *)v42;
    v50 = *((_DWORD *)v42 + 2);
    v49 = v44;
    LOBYTE(v18) = (unsigned int)IsGpqForegroundAccessibleExplicit(a8, a1, (__int64)&v49, a11) == 0;
    return v18;
  }
  LOBYTE(v39) = a5;
  if ( IsUninterceptable(v39) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v34 = 0;
    }
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v34,
        v45,
        *(void **)(v46 + 56744),
        3u,
        6u,
        0xDu,
        &WPP_6820f5eebe6334f9451f998298a64e6c_Traceguids,
        v51);
    }
    goto LABEL_27;
  }
  if ( !a7 )
  {
    ResetWindowKeyProcessing(0LL);
  }
  *((_QWORD *)a1 + 201) = v52;
  return 1LL;
}
