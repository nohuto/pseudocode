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
  LARGE_INTEGER v12; // r8
  char v13; // si
  char v14; // bp
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // esi
  char v19; // bl
  _UNKNOWN **v20; // rax
  char v21; // di
  __int64 UserSessionState; // rax
  __int64 v23; // rax
  int v25; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-40h]

  v6 = *(_QWORD *)(a2 + 480);
  v9 = *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(a2 + 464) + 16LL);
  v25 = 0;
  ButtonContact = RIMCmGetButtonContact(v6);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v13 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v11.QuadPart = WPP_GLOBAL_Control->Flags[0];
    if ( (v11.LowPart & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v13 = 1;
    }
  }
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
            (LARGE_INTEGER)v11.QuadPart,
            WPP_GLOBAL_Control,
            (LARGE_INTEGER)v12.QuadPart);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v15 + 20520),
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
  if ( rimExtractButtonPageButtonUsages(v6, v9, a3, a4, &v25) >= 0 )
  {
    v18 = v25;
    if ( (v25 & 4) != 0 )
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
      *(_DWORD *)(ButtonContact + 2432) = RIMGetPointerInputType(v6, v16, v17);
      *(_DWORD *)(ButtonContact + 2444) = v18;
      *(_DWORD *)(ButtonContact + 2496) = *(_DWORD *)(v6 + 852);
      *(_QWORD *)(ButtonContact + 2512) = *(_QWORD *)(v6 + 880);
      if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
      {
        v23 = *(_QWORD *)(a2 + 24);
      }
      else
      {
        v23 = *(_QWORD *)(a2 + 16);
      }
      *(_DWORD *)(ButtonContact + 2364) |= 1u;
      *(_QWORD *)(ButtonContact + 2448) = v23;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v19 = 0;
  }
  v20 = &WPP_RECORDER_INITIALIZED;
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
    LODWORD(v20) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v19,
                     v21,
                     *(void **)(UserSessionState + 20520),
                     4u,
                     1u,
                     0x21u,
                     (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  return (int)v20;
}
