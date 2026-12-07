/*
 * XREFs of ?BuildValueDeviceUsages@@YAHKPEAPEAUtagINPUT_INJECTION_VALUE@@PEAK@Z
 * Callers:
 *     ?RIMIDEInjectPartialFrameFromPointerInfo@@YAJPEAURawInputManagerDeviceObject@@PEAUtagPOINTER_TYPE_INFO@@III@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall BuildValueDeviceUsages(int a1, struct tagINPUT_INJECTION_VALUE **a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rsi
  unsigned int v7; // ebp
  int v8; // edi
  unsigned int v9; // r15d
  char *v10; // r12
  char *v11; // r13
  struct tagINPUT_INJECTION_VALUE *v12; // rax
  __int64 v13; // rdx
  struct tagINPUT_INJECTION_VALUE *v14; // r8
  struct tagINPUT_INJECTION_VALUE *v15; // rcx
  USHORT *v16; // rdx
  unsigned int v17; // r14d
  USHORT v18; // ax
  __int64 v19; // rdx
  struct tagINPUT_INJECTION_VALUE *v20; // r8
  __int64 v21; // rcx
  char v22; // si
  char v23; // bp
  __int64 UserSessionState; // rax
  char v25; // di
  char v26; // si
  __int64 v27; // rax
  char v29; // si
  char v30; // bp
  __int64 v31; // rax

  v3 = 0;
  if ( ((a1 - 2) & 0xFFFFFFFC) != 0 || a1 == 4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 589);
  }
  if ( *a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 590);
  }
  v6 = 5LL;
  switch ( a1 )
  {
    case 3:
      v7 = 12;
      v8 = 11;
      v9 = 6;
      v10 = (char *)&unk_14027EDF2;
      v11 = (char *)&unk_14027EDF4;
LABEL_13:
      v12 = (struct tagINPUT_INJECTION_VALUE *)Win32AllocPoolZInitImpl(256LL, 12LL * v7, 1785620818LL);
      *a2 = v12;
      v14 = v12;
      if ( v12 )
      {
        v15 = v12;
        v16 = (USHORT *)&unk_14027EED4;
        v17 = 5;
        do
        {
          v15->page = *(v16 - 1);
          ++v15;
          v18 = *v16;
          v16 += 16;
          v15[-1].usage = v18;
          --v6;
        }
        while ( v6 );
        v19 = 0LL;
        v20 = v14 + 5;
        do
        {
          if ( (unsigned int)v19 >= v9 )
          {
            break;
          }
          ++v17;
          v21 = 32LL * (unsigned int)v19;
          v19 = (unsigned int)(v19 + 1);
          v20->page = *(_WORD *)&v10[v21];
          v20->usage = *(_WORD *)&v11[v21];
          ++v20;
        }
        while ( v17 < v7 );
        if ( v17 == v8 )
        {
          v3 = 1;
          *a3 = v7;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v22 = 0;
          }
          v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              *(void **)(UserSessionState + 20520),
              2u,
              1u,
              0xEu,
              &WPP_92e75fd791b5392ed4340d1fb18b9d84_Traceguids,
              v17,
              v8);
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v25 = 0;
        }
        v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            *(void **)(v27 + 20520),
            2u,
            1u,
            0xFu,
            &WPP_92e75fd791b5392ed4340d1fb18b9d84_Traceguids,
            -1073741801);
        }
      }
      return v3;
    case 2:
      v7 = 12;
      v10 = (char *)&unk_14027ED12;
      v11 = (char *)&unk_14027ED14;
LABEL_12:
      v8 = 10;
      v9 = 5;
      goto LABEL_13;
    case 5:
      v7 = 15;
      v10 = (char *)&unk_14027EBD2;
      v11 = (char *)&unk_14027EBD4;
      goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v29 = 0;
  }
  v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(v31 + 20520),
      2u,
      1u,
      0xDu,
      &WPP_92e75fd791b5392ed4340d1fb18b9d84_Traceguids,
      a1);
  }
  return 0LL;
}
