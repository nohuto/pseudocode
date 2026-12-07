/*
 * XREFs of ?InitializeInputGlobals@@YAJXZ
 * Callers:
 *     InputInitialize
 * Callees:
 *     ?InitializeInputSettingsGlobals@@YAJXZ
 *     ?InitializeKeyboardGlobals@@YAJXZ
 *     ?InitializeMouseGlobals@@YAJXZ
 *     ?InitializeSensorGlobals@@YAJXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     IsCurrentSessionHostServiceSession
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 InitializeInputGlobals(void)
{
  unsigned __int128 v0; // rax
  unsigned __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  char v7; // di
  char v8; // si
  void *v9; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // di
  char v14; // si
  void *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // di
  char v19; // si
  void *v20; // r9
  __int64 UserSessionState; // rax
  char v22; // di
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  char v29; // si
  void *v30; // r9
  __int64 v31; // rbx
  __int64 v32; // rax
  char v33; // bl
  __int64 v34; // rax

  if ( IsCurrentSessionHostServiceSession() )
  {
    v0 = (unsigned __int64)(5000 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v1 = 5000 * gliQpcFreq.QuadPart / 0x3E8uLL;
    gqpcAgeLimit = v1;
  }
  *(_DWORD *)(W32GetUserSessionState(v1, *((_QWORD *)&v0 + 1)) + 3288) = 0;
  v6 = InitializeSensorGlobals(v3, v2);
  if ( v6 < 0 )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56728);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        v9,
        2u,
        0xEu,
        0xBu,
        &WPP_cec22a0bbe063840118f90e2378ed835_Traceguids,
        v6);
    }
    return (unsigned int)v6;
  }
  v6 = InitializeKeyboardGlobals(v5, v4);
  if ( v6 < 0 )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56728);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        v15,
        2u,
        0xEu,
        0xCu,
        &WPP_cec22a0bbe063840118f90e2378ed835_Traceguids,
        v6);
    }
    return (unsigned int)v6;
  }
  v6 = InitializeMouseGlobals(v12, v11);
  if ( v6 < 0 )
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56728);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        v20,
        2u,
        0xEu,
        0xDu,
        &WPP_cec22a0bbe063840118f90e2378ed835_Traceguids,
        v6);
    }
    return (unsigned int)v6;
  }
  UserSessionState = W32GetUserSessionState(v17, v16);
  v22 = 1;
  *(_WORD *)(UserSessionState + 18224) = 1;
  *(_DWORD *)(UserSessionState + 18228) = 1;
  *(_DWORD *)(W32GetUserSessionState(v24, v23) + 18440) = 0;
  v6 = InitializeInputSettingsGlobals(v26, v25);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v22 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56728);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v22,
        v29,
        v30,
        2u,
        0xEu,
        0x11u,
        &WPP_cec22a0bbe063840118f90e2378ed835_Traceguids,
        v6);
    }
    return (unsigned int)v6;
  }
  v31 = W32GetUserSessionState(v28, v27);
  v32 = Win32AllocPoolZInitImpl(256LL, 0x50uLL, 1231254357LL);
  *(_QWORD *)(v31 + 20088) = v32;
  if ( v32 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v22 = 0;
  }
  v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v34 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v22,
      v33,
      *(void **)(v34 + 56728),
      2u,
      0xEu,
      0x12u,
      &WPP_cec22a0bbe063840118f90e2378ed835_Traceguids,
      -1073741801);
  }
  return 3221225495LL;
}
