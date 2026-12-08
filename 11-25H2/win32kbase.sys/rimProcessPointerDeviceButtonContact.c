/*
 * XREFs of rimProcessPointerDeviceButtonContact
 * Callers:
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAddToActiveDevices
 *     RIMCmActivateButtonContact
 *     RIMCmGetButtonContact
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     rimExtractButtonPageButtonUsages
 *     RIMGetPointerInputType
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int __fastcall rimProcessPointerDeviceButtonContact(
        struct RawInputManagerObject *a1,
        __int64 a2,
        CHAR *a3,
        ULONG a4,
        int a5)
{
  __int64 v6; // rdi
  _HIDP_PREPARSED_DATA *v9; // r13
  __int64 ButtonContact; // rbx
  LARGE_INTEGER v11; // rcx
  char v12; // si
  char v13; // bp
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  int v16; // esi
  char v17; // bl
  _UNKNOWN **v18; // rax
  char v19; // di
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  int v24; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-40h]

  v6 = *(_QWORD *)(a2 + 480);
  v9 = *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(a2 + 464) + 16LL);
  v24 = 0;
  ButtonContact = RIMCmGetButtonContact(v6);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v12 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v11.QuadPart = WPP_GLOBAL_Control->Flags[0];
    if ( (v11.LowPart & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v12 = 1;
    }
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((LARGE_INTEGER)v11.QuadPart, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x20u,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  if ( *(_DWORD *)(v6 + 24) != 7 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 752);
  }
  if ( !ButtonContact )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 753);
  }
  if ( rimExtractButtonPageButtonUsages(v6, v9, a3, a4, &v24) >= 0 )
  {
    v16 = v24;
    if ( (v24 & 4) != 0 )
    {
      if ( !__CFSHR__(*(_DWORD *)(ButtonContact + 32), 2) )
      {
        RIMCmActivateButtonContact(v6);
        if ( *(_DWORD *)(v6 + 1024) == 1 )
        {
          RIMAddToActiveDevices(a1, v6);
        }
      }
    }
    else if ( __CFSHR__(*(_DWORD *)(ButtonContact + 32), 2) )
    {
      *(_DWORD *)(ButtonContact + 2364) |= 4u;
    }
    if ( (*(_DWORD *)(ButtonContact + 32) & 2) != 0
      && (!(unsigned int)RIMCmIsContactSuppressed(ButtonContact)
       || (unsigned int)RIMCmIsContactDeliveringPointerData(ButtonContact)
       || (unsigned int)RIMCmIsContactSuppressedByArbitrationOnly(ButtonContact)) )
    {
      *(LARGE_INTEGER *)(ButtonContact + 48) = PerformanceCounter;
      *(_DWORD *)(ButtonContact + 2416) = a5;
      *(_DWORD *)(ButtonContact + 2432) = RIMGetPointerInputType(v6, v15, v21);
      *(_DWORD *)(ButtonContact + 2444) = v16;
      *(_DWORD *)(ButtonContact + 2496) = *(_DWORD *)(v6 + 852);
      *(_QWORD *)(ButtonContact + 2512) = *(_QWORD *)(v6 + 880);
      if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
      {
        v22 = *(_QWORD *)(a2 + 24);
      }
      else
      {
        v22 = *(_QWORD *)(a2 + 16);
      }
      *(_DWORD *)(ButtonContact + 2364) |= 1u;
      *(_QWORD *)(ButtonContact + 2448) = v22;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v17 = 0;
  }
  v18 = &WPP_RECORDER_INITIALIZED;
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
    LODWORD(v18) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v17,
                     v19,
                     *(void **)(v20 + 20520),
                     4u,
                     1u,
                     0x21u,
                     (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  return (int)v18;
}
