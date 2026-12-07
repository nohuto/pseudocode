/*
 * XREFs of rimExtractScantime
 * Callers:
 *     rimUpdatePointerDeviceFrameScanTime
 * Callees:
 *     ?UpdateScantime@RIM@InputTraceLogging@@SAXPEBUtagHPD_FRAME_SCAN_TIME@@_NK@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall rimExtractScantime(__int64 a1, _HIDP_PREPARSED_DATA *a2, CHAR *a3, ULONG a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v6; // rdi
  NTSTATUS v8; // eax
  _DWORD *v9; // r15
  _QWORD *v10; // r12
  _UNKNOWN **v11; // r8
  int v12; // ecx
  unsigned int v13; // r8d
  unsigned int v14; // esi
  unsigned int v15; // esi
  unsigned int v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // r8d
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r8
  unsigned int v21; // eax
  char v22; // bl
  char v23; // si
  __int64 v24; // rax
  int v25; // ebp
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  char v29; // bl
  char v30; // si
  __int64 v31; // rax
  char v32; // si
  char v33; // bp
  __int64 UserSessionState; // rax
  char v35; // bl
  char v36; // si
  __int64 v37; // rax
  __int64 v38; // [rsp+40h] [rbp-38h]
  unsigned int UsageValue; // [rsp+80h] [rbp+8h] BYREF

  v6 = a1 + 848;
  UsageValue = 0;
  ++*(_DWORD *)(a1 + 872);
  v8 = HidP_GetUsageValue(HidP_Input, 0xDu, 0, 0x56u, &UsageValue, a2, a3, a4);
  v9 = a6;
  v10 = a5;
  v11 = &WPP_RECORDER_INITIALIZED;
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v32 = 0;
    }
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(UserSessionState + 20520),
        2u,
        1u,
        0x47u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
    goto LABEL_65;
  }
  v12 = *(_DWORD *)(v6 + 24);
  if ( v12 != 1 )
  {
    if ( (*(_DWORD *)(v6 + 48) & 1) == 0 )
    {
      v13 = *(_DWORD *)(v6 + 12);
      if ( UsageValue < v13 % *(_DWORD *)(a1 + 904) )
      {
        ++*(_DWORD *)(v6 + 28);
      }
      v14 = UsageValue + *(_DWORD *)(a1 + 904) * *(_DWORD *)(v6 + 28);
      if ( v14 <= v13 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v22 = 0;
        }
        v11 = &WPP_RECORDER_INITIALIZED;
        v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v23,
            *(void **)(v24 + 20520),
            4u,
            1u,
            0x44u,
            (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
          v11 = &WPP_RECORDER_INITIALIZED;
        }
        *(_DWORD *)(v6 + 48) |= 1u;
      }
      else
      {
        *(_DWORD *)(v6 + 12) = v14;
        v15 = v14 - *(_DWORD *)(v6 + 16);
        if ( v15 )
        {
          v16 = (v15 - 1) / (v12 - 1);
          v17 = v16 + 1;
          if ( v16 == -1 )
          {
            LODWORD(a6) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3538);
          }
          *(_DWORD *)(v6 + 20) = v17;
        }
        v11 = &WPP_RECORDER_INITIALIZED;
      }
    }
    if ( (*(_DWORD *)(v6 + 48) & 1) == 0 )
    {
      goto LABEL_13;
    }
    v25 = *(_DWORD *)(v6 + 20);
    if ( v25 && *(_DWORD *)(v6 + 24) >= 5u )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 20520),
          4u,
          1u,
          0x45u,
          (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
          v25);
      }
      *(_DWORD *)(v6 + 12) += *(_DWORD *)(v6 + 20);
      goto LABEL_13;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v29 = 0;
    }
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(v31 + 20520),
        4u,
        1u,
        0x46u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        80);
    }
LABEL_65:
    *(_DWORD *)(v6 + 12) += 80;
    goto LABEL_13;
  }
  if ( *(_DWORD *)v6 )
  {
    LODWORD(a6) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3503);
  }
  if ( *(_DWORD *)(v6 + 24) != 1 )
  {
    LODWORD(a6) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3504);
  }
  if ( *(_DWORD *)(v6 + 8) )
  {
    LODWORD(a6) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3505);
  }
  if ( *(_DWORD *)(v6 + 4) )
  {
    LODWORD(a6) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3506);
  }
  if ( *(_DWORD *)(v6 + 12) )
  {
    LODWORD(a6) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3507);
  }
  if ( *(_DWORD *)(v6 + 20) )
  {
    LODWORD(a6) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3508);
  }
  if ( (*(_DWORD *)(v6 + 48) & 1) != 0 )
  {
    LODWORD(a6) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3509);
  }
  *(_DWORD *)v6 = *v9;
  *(_QWORD *)(v6 + 40) = *v10;
  v21 = UsageValue;
  *(_DWORD *)(v6 + 12) = UsageValue;
  *(_DWORD *)(v6 + 16) = v21;
LABEL_13:
  if ( *(_DWORD *)(v6 + 24) > 1u )
  {
    v19 = (2 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 16)) + 10) / 0x14;
    if ( v19 > 0xFFFFFFFF )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v35 = 0;
      }
      v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v11);
        LODWORD(v38) = 8;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v37 + 20520),
          4u,
          1u,
          0x48u,
          (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
          v38);
      }
      LODWORD(v19) = 8;
    }
    v20 = gliQpcFreq.QuadPart * (unsigned int)v19;
    *v9 = v19 + *(_DWORD *)v6;
    *v10 = *(_QWORD *)(v6 + 40) + v20 / 0x3E8;
  }
  v18 = UsageValue;
  *(_DWORD *)(v6 + 8) = *(_DWORD *)(v6 + 4);
  *(_DWORD *)(v6 + 4) = *v9;
  *(_QWORD *)(v6 + 32) = *v10;
  InputTraceLogging::RIM::UpdateScantime((const struct tagHPD_FRAME_SCAN_TIME *)v6, 1u, v18);
}
