/*
 * XREFs of ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?HandleLowLevelHook@Mouse@InputTraceLogging@@SAXXZ
 *     ?ProcessLowLevelHook@Keyboard@InputTraceLogging@@SAXXZ
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     __security_check_cookie
 *     Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall HandleLLHookMsg(struct tagTHREADINFO *a1, struct tagSMS *a2)
{
  _QWORD *v2; // rbx
  struct tagSMS *v3; // r14
  __m128i *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __m128i v8; // xmm0
  __int64 v9; // r15
  char v10; // r12
  char v11; // r14
  char v12; // r12
  __int64 UserSessionState; // rax
  char v14; // al
  __m128i *v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rdx
  char v21; // r14
  int v22; // ebx
  __int64 v23; // rax
  __int64 v25; // [rsp+40h] [rbp-59h]
  int v26; // [rsp+54h] [rbp-45h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-39h] BYREF
  __m128i v29; // [rsp+70h] [rbp-29h] BYREF
  __m128i v30; // [rsp+80h] [rbp-19h]
  _QWORD v31[2]; // [rsp+90h] [rbp-9h] BYREF
  int v32; // [rsp+A0h] [rbp+7h]
  __int64 v33; // [rsp+A4h] [rbp+Bh]
  int v34; // [rsp+ACh] [rbp+13h]
  __int64 v35; // [rsp+B0h] [rbp+17h]

  v2 = (_QWORD *)*((_QWORD *)a2 + 12);
  v3 = a2;
  v5 = (__m128i *)v2[2];
  v26 = *(_DWORD *)(*v2 + 48LL);
  v29 = 0LL;
  v30 = 0LL;
  if ( v26 == 13 )
  {
    InputTraceLogging::Keyboard::ProcessLowLevelHook();
    if ( v5 )
    {
      v6 = *((_QWORD *)a1 + 58);
      v29 = *v5;
      v30.m128i_i64[0] = v5[1].m128i_i64[0];
      v29.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v29, 8)) & 0xFFFFFFFD;
      if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v2, v6) )
      {
        v29.m128i_i32[2] |= 2u;
      }
    }
  }
  else
  {
    InputTraceLogging::Mouse::HandleLowLevelHook();
    if ( v5 )
    {
      v7 = *((_QWORD *)a1 + 58);
      v29 = *v5;
      v8 = v5[1];
      v29.m128i_i32[3] = _mm_srli_si128(v29, 8).m128i_i32[1] & 0xFFFFFFFD;
      v30 = v8;
      if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v2, v7) )
      {
        v29.m128i_i32[3] |= 2u;
      }
    }
  }
  v9 = *v2;
  Win32HM_LockIntoThread<0>((__int64)a1, *v2, BugCheckParameter3);
  v10 = 1;
  if ( (*(_DWORD *)(v9 + 64) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 56744),
        4u,
        5u,
        0xAu,
        (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
        v26);
    }
    v3 = a2;
    v10 = 1;
  }
  if ( (*((_DWORD *)v3 + 21) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3977);
  }
  LLHookDispatchUIPIState::Guard::Guard((__int64)v31, (__int64)&v29);
  LLHookDispatchUIPIState::LoadFromHookMsg((__int64)a1 + 1616, (__int64)v2);
  if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = *((_BYTE *)v2 + 28);
    if ( v5 )
    {
      v15 = &v29;
    }
    else
    {
      v15 = (__m128i *)v2[2];
    }
  }
  else
  {
    v15 = &v29;
    if ( !v5 )
    {
      v15 = (__m128i *)v2[2];
    }
    v14 = 0;
  }
  v16 = xxxCallHook2WithTimeoutKind(v9, *((unsigned int *)v2 + 2), *((_QWORD *)v3 + 11), (unsigned int *)v15, 0, v14);
  v17 = v31[0];
  v18 = v16;
  *(_QWORD *)v31[0] = v31[1];
  *(_DWORD *)(v17 + 8) = v32;
  v19 = v31[0];
  *(_QWORD *)(v31[0] + 12LL) = v33;
  *(_DWORD *)(v19 + 20) = v34;
  v20 = v31[0];
  *(_QWORD *)(v31[0] + 24LL) = v35;
  if ( (*((_DWORD *)v3 + 21) & 0x20004) == 0x20004 && (*(_DWORD *)(v9 + 64) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *(_DWORD *)(v9 + 48);
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      LODWORD(v25) = v22;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        v21,
        *(void **)(v23 + 56744),
        4u,
        5u,
        0xBu,
        (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
        v25);
    }
    DeBoostHook((struct tagHOOK *)v9);
    v3 = a2;
  }
  if ( (*((_DWORD *)v3 + 21) & 5) == 0 && v5 )
  {
    *v5 = v29;
    if ( v26 == 13 )
    {
      v5[1].m128i_i64[0] = v30.m128i_i64[0];
    }
    else
    {
      v5[1] = v30;
    }
  }
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
  return v18;
}
