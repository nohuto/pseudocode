/*
 * XREFs of RIMOnDisplayStateChange
 * Callers:
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetQDCActivePathsData
 *     RIMLockExclusive
 *     RIMSetDeviceOutputConfig
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMOnDisplayStateChange(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rsi
  unsigned int v4; // ebx
  char v5; // di
  char v6; // bp
  __int64 UserSessionState; // rax
  unsigned int *v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  _QWORD *i; // rcx
  _QWORD *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  char *v20; // r14
  __int64 v21; // r15
  __int64 v22; // rbx
  unsigned __int64 *v23; // rbp
  __int64 v24; // rdx
  unsigned __int64 *v25; // rdi
  __int64 j; // rbx
  char v27; // bl
  char v28; // di
  __int64 v29; // rax
  __int64 v30; // rdx
  char v31; // bl
  char v32; // di
  __int64 v33; // rax
  __int128 v34; // [rsp+40h] [rbp-38h] BYREF

  v3 = 0LL;
  v4 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x44u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v34 = 0LL;
  v8 = RIMGetQDCActivePathsData((unsigned int *)&v34, a2, a3);
  v11 = W32GetUserSessionState(v10, v9);
  RIMLockExclusive((PULONG_PTR)(v11 + 48));
  v14 = (_QWORD *)(W32GetUserSessionState(v13, v12) + 112);
  i = (_QWORD *)*v14;
  if ( (_QWORD *)*v14 != v14 )
  {
    do
    {
      if ( !*((_BYTE *)i + 65) && !*((_BYTE *)i + 64) )
      {
        ++v4;
      }
      i = (_QWORD *)*i;
    }
    while ( i != v14 );
    if ( v4 )
    {
      v3 = (char *)Win32AllocPoolZInitImpl(256LL, 8LL * v4, 1836086098LL);
      v4 = 0;
      if ( v3 )
      {
        v15 = (_QWORD *)(W32GetUserSessionState(i, v15) + 112);
        for ( i = (_QWORD *)*v15; i != v15; i = (_QWORD *)*i )
        {
          v17 = i - 2;
          if ( !*((_BYTE *)i + 65) && !*((_BYTE *)v17 + 80) )
          {
            v18 = v4++;
            *(_QWORD *)&v3[8 * v18] = v17;
          }
        }
      }
    }
  }
  v19 = W32GetUserSessionState(i, v15);
  RIMUnlockExclusive((unsigned __int64 *)(v19 + 48));
  if ( v4 )
  {
    v20 = v3;
    v21 = v4;
    do
    {
      if ( !v3 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2146);
      }
      v22 = *(_QWORD *)v20;
      v23 = (unsigned __int64 *)(*(_QWORD *)v20 + 104LL);
      RIMLockExclusive(v23);
      if ( *(_BYTE *)(v22 + 81) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v27 = 0;
        }
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            *(void **)(v29 + 20520),
            3u,
            1u,
            0x45u,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
        }
      }
      else
      {
        v25 = (unsigned __int64 *)(v22 + 760);
        RIMLockExclusive((PULONG_PTR)(v22 + 760));
        for ( j = *(_QWORD *)(v22 + 424); j; j = *(_QWORD *)(j + 40) )
        {
          if ( *(_DWORD *)(j + 48) == 2 )
          {
            if ( *(_DWORD *)(j + 1360) )
            {
              rimFindMonitorForDigitizerWithQDCData(j, (__int64)v8, 0LL);
            }
            if ( (*(_DWORD *)(j + 184) & 0x80u) != 0 || *(_DWORD *)(j + 1360) )
            {
              RIMSetDeviceOutputConfig(
                (struct RIMDEV *)j,
                *(struct tagHID_POINTER_DEVICE_INFO **)(j + 480),
                1LL,
                (__int64)v8);
            }
          }
        }
        RIMUnlockExclusive(v25);
      }
      RIMUnlockExclusive(v23);
      v20 += 8;
      --v21;
    }
    while ( v21 );
  }
  if ( v3 )
  {
    GreDeleteFastMutex(v3);
  }
  RIMFreeQDCActivePathsData((__int64)v8);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v31 = 0;
  }
  v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v31,
      v32,
      *(void **)(v33 + 20520),
      4u,
      1u,
      0x46u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
}
