/*
 * XREFs of rimExtractParallelFrameInfoAndAbandonIncompleteFrame
 * Callers:
 *     rimExtractFrameInfoAndAbandonIncompleteFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbandonPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_Dddd
 */

__int64 __fastcall rimExtractParallelFrameInfoAndAbandonIncompleteFrame(
        struct RawInputManagerObject *a1,
        __int64 a2,
        CHAR *a3,
        ULONG a4,
        PULONG a5,
        ULONG *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _WORD *a10)
{
  __int64 v10; // rsi
  unsigned int v12; // r12d
  unsigned int *v13; // rbx
  WPP_TRACE_CONTROL_BLOCK *v14; // r8
  char v15; // bp
  char v16; // di
  char v17; // r14
  __int64 UserSessionState; // rax
  unsigned int v19; // r13d
  int v20; // r14d
  PULONG v21; // rsi
  NTSTATUS v22; // eax
  __int64 v23; // r8
  ULONG v24; // edx
  char v25; // r14
  __int64 v26; // rax
  unsigned int v28; // eax
  ULONG v29; // eax
  ULONG v30; // ecx
  char v31; // di
  char v32; // si
  __int64 v33; // rax
  char v34; // di
  char v35; // si
  __int64 v36; // rax
  char v37; // di
  char v38; // si
  ULONG v39; // ebx
  __int64 v40; // rax
  ULONG v41; // ecx
  unsigned int v42; // eax
  char v43; // bl
  char v44; // di
  __int64 v45; // rax
  PULONG UsageValue; // [rsp+20h] [rbp-98h]
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+28h] [rbp-90h]
  PCHAR Report; // [rsp+30h] [rbp-88h]
  __int64 ReportLength; // [rsp+38h] [rbp-80h]
  __int64 v50; // [rsp+40h] [rbp-78h]
  __int64 v51; // [rsp+48h] [rbp-70h]
  _HIDP_PREPARSED_DATA *v52; // [rsp+68h] [rbp-50h]

  v10 = *(_QWORD *)(a2 + 480);
  v12 = 0;
  v13 = *(unsigned int **)(v10 + 776);
  v52 = *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(a2 + 464) + 16LL);
  v14 = WPP_GLOBAL_Control;
  v15 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x34u,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  if ( (*(_DWORD *)(v10 + 368) & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2433);
  }
  if ( !v13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2434);
  }
  v19 = *(_DWORD *)(v10 + 784) - 1;
  if ( *(_DWORD *)(v10 + 24) != 7 )
  {
    v19 = *(_DWORD *)(v10 + 784);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) == 0 )
  {
    v20 = *v13;
    if ( *v13 > v19 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v31 = 0;
      }
      v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v14);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 20520),
          3u,
          1u,
          0x35u,
          (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
          v20,
          v19);
      }
    }
  }
  v21 = a5;
  *a8 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  *a10 = 0;
  *a9 = 0;
  v22 = HidP_GetUsageValue(HidP_Input, 0xDu, 0, 0x54u, a5, v52, a3, a4);
  v24 = 0;
  if ( v22 >= 0 )
  {
    v28 = v13[9];
    if ( !*a5 )
    {
      if ( v28 )
      {
        v41 = *v13;
        if ( v28 <= *v13 )
        {
          *a8 = 1;
          v41 = v28;
          v42 = 0;
        }
        else
        {
          v42 = v28 - v41;
        }
        v13[9] = v42;
        *a6 = v41;
      }
      else
      {
        *a7 = 1;
        if ( *a6 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2530);
        }
      }
      goto LABEL_16;
    }
    if ( v28 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v34 = 0;
      }
      v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v23);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v36 + 20520),
          4u,
          1u,
          0x36u,
          (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
      }
      RIMAbandonPointerDeviceFrame(a1, a2);
      v21 = a5;
      v24 = 0;
    }
    v29 = *v21;
    if ( *v21 <= v19 )
    {
      v30 = *v13;
      if ( v29 > *v13 )
      {
        v24 = v29 - v30;
      }
      else
      {
        *a8 = 1;
        v30 = v29;
      }
      *a6 = v30;
      v13[9] = v24;
      *a7 = 1;
      goto LABEL_16;
    }
    if ( *a6 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2497);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v37 = 0;
    }
    v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v39 = *a5;
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v23);
      LODWORD(v51) = v19;
      LODWORD(v50) = v39;
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        *(void **)(v40 + 20520),
        4u,
        1u,
        0x37u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        v50,
        v51);
    }
LABEL_73:
    v12 = -1073741668;
    goto LABEL_17;
  }
  if ( (v13[8] & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v43 = 0;
    }
    v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v45 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v23);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v43,
        v44,
        *(void **)(v45 + 20520),
        4u,
        1u,
        0x38u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
    goto LABEL_73;
  }
  *a6 = *v13;
  *a9 = 1;
LABEL_16:
  *a10 = *((_WORD *)v13 + 3);
LABEL_17:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v15 = 0;
  }
  v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v26 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v23);
    WPP_RECORDER_AND_TRACE_SF_Dddd(
      WPP_GLOBAL_Control->Logger,
      v15,
      v25,
      *(void **)(v26 + 20520),
      (__int64)UsageValue,
      (__int64)PreparsedData,
      (__int64)Report,
      ReportLength);
  }
  return v12;
}
