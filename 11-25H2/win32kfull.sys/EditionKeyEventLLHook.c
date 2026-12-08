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
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r12
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // r15
  __int64 v34; // xmm0_8
  int v35; // eax
  int v36; // esi
  char v37; // r12
  __int64 v38; // rbx
  __int64 v39; // r8
  __int64 v40; // rcx
  int v41; // edi
  __int64 v42; // rdx
  __int64 v43; // rcx
  char v44; // bl
  __int64 UserSessionState; // rax
  struct tagUIPI_INFO *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // xmm0_8
  __int64 v49; // rdx
  char v50; // bl
  __int64 v51; // rax
  unsigned int v52; // [rsp+64h] [rbp-5Dh] BYREF
  struct tagUIPI_INFO *v53; // [rsp+68h] [rbp-59h]
  __int64 v54; // [rsp+70h] [rbp-51h] BYREF
  int v55; // [rsp+78h] [rbp-49h]
  int v56; // [rsp+80h] [rbp-41h]
  __int64 v57; // [rsp+88h] [rbp-39h]
  __int64 Valid; // [rsp+90h] [rbp-31h]
  unsigned int v59[4]; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int64 v60; // [rsp+A8h] [rbp-19h]

  v12 = a5;
  v14 = a12;
  v53 = a12;
  v52 = a4;
  v17 = a3;
  v18 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    return EditionKeyEventLLHookV2(a1, a2, v17, a4, a5, a6, a7 != 0, a8 != 0, a9, a10, a11 != 0, a12);
  }
  Valid = PhkFirstValid((__int64)a1, 13LL);
  v22 = Valid;
  if ( !Valid )
  {
    return 0LL;
  }
  v23 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 20064);
  if ( v23 )
  {
    v26 = PtiKbdFromQ(v23);
    v27 = v26;
    if ( !v26 )
    {
      goto LABEL_11;
    }
    v28 = *(_QWORD *)(Valid + 16);
    v29 = *(_QWORD *)(v28 + 464);
    if ( *(_QWORD *)(v26 + 464) != v29 )
    {
      goto LABEL_11;
    }
    v30 = *(_QWORD *)(W32GetUserSessionState(v28, v29) + 20328);
    if ( v30 == *(_QWORD *)(W32GetUserSessionState(v32, v31) + 50488)
      || !(unsigned int)HasHidTable(v27)
      || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 464) + 824LL) + 100LL) & 0x10) == 0 )
    {
      v12 = a5;
LABEL_11:
      v14 = v53;
      goto LABEL_12;
    }
    return 0LL;
  }
LABEL_12:
  if ( v17 != v52 )
  {
    a2 |= 0x2000u;
  }
  v33 = (_QWORD *)((char *)a1 + 1584);
  v34 = *((_QWORD *)a1 + 198);
  v56 = v12;
  v59[0] = v12;
  v59[1] = a6;
  v54 = v34;
  v59[3] = a9;
  v60 = a10;
  v35 = *((_DWORD *)a1 + 398);
  v59[2] = (a8 != 0 ? 0x10 : 0) | HIBYTE(a2) | (a7 != 0 ? 0x80 : 0);
  v55 = v35;
  if ( !a8 || a11 )
  {
    UIPrivilegeIsolation::ResetUIPIInfo((__int64)a1 + 1584);
  }
  else
  {
    *v33 = *(_QWORD *)v14;
    *((_DWORD *)a1 + 398) = *((_DWORD *)v14 + 2);
  }
  v57 = *((_QWORD *)a1 + 201);
  *((_QWORD *)a1 + 201) = v59;
  v36 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 464LL) + 56LL);
  InputTraceLogging::Keyboard::CallLowLevelHooks(
    v36,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v24,
    v25);
  v37 = 1;
  v38 = xxxCallHook2WithTimeoutKind(Valid, 0LL, v52, v59, 1, 0);
  InputTraceLogging::Keyboard::HandleLowLevelHooks(
    v36,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v39);
  v41 = v55;
  if ( !v38 )
  {
    goto LABEL_27;
  }
  *v33 = v54;
  LOBYTE(v40) = a5;
  *((_DWORD *)a1 + 398) = v41;
  if ( IsSAS(v40, &v52) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v37 = 0;
    }
    v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v42);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v37,
        v44,
        *(void **)(UserSessionState + 56744),
        3u,
        6u,
        0xCu,
        &WPP_6820f5eebe6334f9451f998298a64e6c_Traceguids);
    }
LABEL_27:
    v46 = v53;
    v47 = v57;
    *v33 = v54;
    *((_DWORD *)a1 + 398) = v41;
    *((_QWORD *)a1 + 201) = v47;
    v48 = *(_QWORD *)v46;
    v55 = *((_DWORD *)v46 + 2);
    v54 = v48;
    LOBYTE(v18) = (unsigned int)IsGpqForegroundAccessibleExplicit(a8, a1, (__int64)&v54, a11) == 0;
    return v18;
  }
  LOBYTE(v43) = a5;
  if ( IsUninterceptable(v43, v42) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v37 = 0;
    }
    v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v49);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v37,
        v50,
        *(void **)(v51 + 56744),
        3u,
        6u,
        0xDu,
        &WPP_6820f5eebe6334f9451f998298a64e6c_Traceguids,
        v56);
    }
    goto LABEL_27;
  }
  if ( !a7 )
  {
    ResetWindowKeyProcessing(0LL, v49);
  }
  *((_QWORD *)a1 + 201) = v57;
  return 1LL;
}
