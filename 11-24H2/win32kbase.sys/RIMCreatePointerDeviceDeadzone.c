/*
 * XREFs of RIMCreatePointerDeviceDeadzone
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@RIMDeadzone@@QEAAJPEBUtagRIMDEADZONE@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMCreatePointerDeviceDeadzone(__int64 a1, const struct tagRIMDEADZONE *a2, _QWORD *a3)
{
  char v6; // di
  _UNKNOWN **v7; // rdx
  char v8; // si
  __int64 UserSessionState; // rax
  RIMDeadzone *v10; // rax
  char *v11; // rdi
  __int64 v12; // rdx
  int v13; // esi
  unsigned int i; // ecx
  char v15; // bl
  char v16; // bp
  __int64 v17; // rax
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  char v21; // bl
  char v22; // di
  __int64 v23; // rax

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = &WPP_RECORDER_INITIALIZED;
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v8,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x20u,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    v7 = &WPP_RECORDER_INITIALIZED;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0x80u) == 0 || *(_DWORD *)(a1 + 456) >= 5u )
  {
    v13 = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v18 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 20520),
        3u,
        1u,
        0x22u,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
  }
  else
  {
    v10 = (RIMDeadzone *)Win32AllocPoolZInitImpl(256LL, 0x40uLL, 1853506642LL);
    v11 = (char *)v10;
    if ( v10 )
    {
      v13 = RIMDeadzone::Initialize(v10, a2);
      if ( v13 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v15 = 0;
        }
        v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v16,
            *(void **)(v17 + 20520),
            3u,
            1u,
            0x21u,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
        GreDeleteFastMutex(v11);
      }
      else
      {
        for ( i = 0; i < 5; ++i )
        {
          v7 = (_UNKNOWN **)i;
          if ( !*(_QWORD *)(a1 + 8LL * i + 416) )
          {
            *(_QWORD *)(a1 + 8LL * i + 416) = v11;
            ++*(_DWORD *)(a1 + 456);
            *a3 = i;
            goto LABEL_34;
          }
        }
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1147);
      }
    }
    else
    {
      v13 = -1073741801;
    }
  }
LABEL_34:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v21 = 0;
  }
  v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      *(void **)(v23 + 20520),
      4u,
      1u,
      0x23u,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
      v13);
  }
  return (unsigned int)v13;
}
