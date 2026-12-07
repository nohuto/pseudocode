/*
 * XREFs of rimProcessPointerDeviceContact
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     ?Update@PalmTelemetry@@QEAAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHPD_CONTACT@@H@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbIsDeviceArbitrationEnabled
 *     RIMAddToActiveDevices
 *     rimApplyPointerDevicePolicies
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     RIMCmMarkSuppressedContactForDelivery
 *     RIMCmResetContactFrameState
 *     RIMCmShouldDeliverSuppressedContact
 *     RIMCmShouldDeliverSuppressedContactEndState
 *     rimFindOrCreateActiveContact
 *     rimPopulateContactFrameData
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

int __fastcall rimProcessPointerDeviceContact(
        struct RawInputManagerObject *a1,
        __int64 a2,
        CHAR *a3,
        ULONG a4,
        USHORT a5,
        int a6,
        _DWORD *a7,
        int *a8)
{
  __int64 v8; // rax
  char v9; // bl
  __int64 v10; // r13
  _HIDP_PREPARSED_DATA *v13; // r14
  LARGE_INTEGER v15; // r8
  char v16; // si
  __int64 v17; // rax
  CHAR *v18; // rsi
  USHORT v19; // bx
  CHAR *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 *v23; // r14
  int v24; // eax
  __int64 v25; // rcx
  char v26; // r15
  int v27; // esi
  char v28; // di
  char v29; // si
  unsigned int v30; // ebx
  PalmTelemetry *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 QuadPart; // rcx
  int IsContactSuppressed; // r9d
  int v36; // ebx
  int v37; // ecx
  WPP_TRACE_CONTROL_BLOCK **v38; // rax
  char v39; // bl
  char v40; // di
  __int64 v41; // rax
  __int64 v42; // rcx
  char v43; // bl
  char v44; // di
  __int64 UserSessionState; // rax
  char v46; // di
  char v47; // si
  int v48; // ebx
  __int64 v49; // rax
  int v50; // ebx
  __int64 v51; // rax
  char v52; // bl
  char v53; // di
  __int64 v54; // rax
  char v55; // r12
  __int64 v56; // rax
  __int64 v58; // [rsp+28h] [rbp-71h]
  __int64 v59; // [rsp+40h] [rbp-59h]
  int v60; // [rsp+70h] [rbp-29h]
  int v61; // [rsp+74h] [rbp-25h] BYREF
  unsigned int v62; // [rsp+78h] [rbp-21h] BYREF
  int v63; // [rsp+7Ch] [rbp-1Dh] BYREF
  unsigned int v64; // [rsp+80h] [rbp-19h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+88h] [rbp-11h]
  __int64 v66[8]; // [rsp+90h] [rbp-9h] BYREF
  int v67; // [rsp+E8h] [rbp+4Fh] BYREF
  CHAR *v68; // [rsp+F0h] [rbp+57h]

  v68 = a3;
  v8 = *(_QWORD *)(a2 + 464);
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 480);
  v67 = 0;
  v64 = 0;
  v13 = *(_HIDP_PREPARSED_DATA **)(v8 + 16);
  v63 = 0;
  v62 = 0;
  v61 = 0;
  v66[0] = 0LL;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
  {
    v9 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
            0LL,
            WPP_GLOBAL_Control,
            (LARGE_INTEGER)v15.QuadPart);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v16,
      *(void **)(v17 + 20520),
      4u,
      1u,
      0x14u,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  v18 = v68;
  v19 = a5;
  v20 = v68;
  *a7 = 0;
  *a8 = 0;
  v23 = rimFindOrCreateActiveContact(v10, v13, v20, a4, v19, &v67);
  if ( !v23 )
  {
    v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v43,
        v44,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0x15u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
    v27 = -1073741823;
    goto LABEL_33;
  }
  if ( v67 )
  {
    if ( *(_DWORD *)(v10 + 1024) == 1 )
    {
      RIMAddToActiveDevices(a1, v10);
    }
  }
  else if ( (*((_DWORD *)v23 + 591) & 2) != 0 )
  {
    v46 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v48 = *(_DWORD *)v23;
      v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v46,
        v47,
        *(void **)(v49 + 20520),
        4u,
        1u,
        0x16u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        v48);
    }
    v27 = -1073741823;
LABEL_13:
    if ( !v67 )
    {
      RIMCmResetContactFrameState(v23);
      goto LABEL_33;
    }
LABEL_72:
    RIMCmDeactivateContact(v10, (__int64)v23);
    goto LABEL_33;
  }
  v24 = rimPopulateContactFrameData((__int64)a1, a2, v18, a4, v19, a6, (__int64)v23, a7, &v64, &v63, &v62, &v61, v66);
  v26 = 0;
  v60 = v24;
  v27 = v24;
  if ( v24 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v25 = WPP_GLOBAL_Control->Flags[0], (v25 & 1) == 0)
      || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v28 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v50 = *(_DWORD *)v23;
      v51 = W32GetUserSessionState(v25, WPP_GLOBAL_Control, v22);
      LODWORD(v59) = v50;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v51 + 20520),
        4u,
        1u,
        0x17u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        v59);
    }
    v27 = v60;
    goto LABEL_13;
  }
  if ( *a7 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v52 = 0;
    }
    v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v52 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v52,
        v53,
        *(void **)(v54 + 20520),
        4u,
        1u,
        0x18u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
    goto LABEL_28;
  }
  v30 = v67;
  if ( v67 )
  {
    *((_DWORD *)v23 + 16) = *((_DWORD *)v23 + 624);
    v23[9] = v23[314];
    v23[10] = v23[309];
  }
  v31 = (PalmTelemetry *)*((_QWORD *)a1 + 131);
  if ( v31 )
  {
    PalmTelemetry::Update(v31, (struct tagHID_POINTER_DEVICE_INFO *)v10, (struct tagHPD_CONTACT *)v23, v30);
  }
  rimApplyPointerDevicePolicies(v10, (__int64)v23, v30, v64, v63, v62, v61, v66[0]);
  if ( (v23[4] & 0x20) != 0 )
  {
    if ( (*((_DWORD *)a1 + 21) & 4) == 0 )
    {
      v64 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 496);
    }
    QuadPart = PerformanceCounter.QuadPart;
    *((LARGE_INTEGER *)a1 + 100) = PerformanceCounter;
  }
  else
  {
    QuadPart = PerformanceCounter.QuadPart;
  }
  v23[11] = v23[309];
  if ( !v23[7] && (*((_DWORD *)v23 + 671) & 4) == 0 && (*((_DWORD *)v23 + 611) & 4) != 0 )
  {
    v23[7] = QuadPart;
  }
  if ( !RIMAbIsDeviceArbitrationEnabled(QuadPart, v32, v33) && (v23[1] & 1) != 0 )
  {
    v64 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 520);
  }
  IsContactSuppressed = RIMCmIsContactSuppressed((__int64)v23);
  if ( IsContactSuppressed
    && (RIMCmShouldDeliverSuppressedContact(v10, (__int64)v23, v22)
     || (unsigned int)RIMCmShouldDeliverSuppressedContactEndState(v42, v21)) )
  {
    v36 = 1;
  }
  else
  {
    v36 = 0;
    if ( IsContactSuppressed
      && !(unsigned int)RIMCmIsContactDeliveringPointerData((__int64)v23)
      && !(unsigned int)RIMCmIsContactSuppressedByArbitrationOnly((__int64)v23) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v26 = 1;
      }
      v55 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
        WPP_RECORDER_AND_TRACE_SF_dDD(
          WPP_GLOBAL_Control->Logger,
          v26,
          v55,
          *(void **)(v56 + 20520),
          4u,
          v58,
          0x19u,
          (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
        v27 = v60;
      }
      goto LABEL_28;
    }
  }
  *((_DWORD *)v23 + 591) |= 1u;
  if ( v36 )
  {
    RIMCmMarkSuppressedContactForDelivery((__int64)v23);
  }
LABEL_28:
  *a8 = v67;
  if ( *a7 )
  {
    goto LABEL_72;
  }
  v23[6] = PerformanceCounter.QuadPart;
  *((_DWORD *)v23 + 588) = *((_DWORD *)v23 + 611);
  v37 = *(_DWORD *)(v10 + 24);
  if ( (unsigned int)(v37 - 1) > 3 )
  {
    if ( (unsigned int)(v37 - 5) <= 1 )
    {
      *((_DWORD *)v23 + 590) = *((_DWORD *)v23 + 632);
    }
  }
  else
  {
    *((_DWORD *)v23 + 589) = *((_DWORD *)v23 + 632);
  }
LABEL_33:
  v38 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(v38) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v38 & 1) == 0)
    || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v39 = 0;
  }
  v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
    LODWORD(v59) = v27;
    LODWORD(v38) = WPP_RECORDER_AND_TRACE_SF_d(
                     WPP_GLOBAL_Control->Logger,
                     v39,
                     v40,
                     *(void **)(v41 + 20520),
                     4u,
                     1u,
                     0x1Au,
                     (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
                     v59);
  }
  return (int)v38;
}
