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
  char v15; // si
  __int64 UserSessionState; // rax
  CHAR *v17; // rsi
  USHORT v18; // bx
  CHAR *v19; // r8
  __int64 v20; // rdx
  __int64 *v21; // r14
  int v22; // eax
  __int64 v23; // rcx
  char v24; // r15
  int v25; // esi
  char v26; // di
  char v27; // si
  unsigned int v28; // ebx
  PalmTelemetry *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 QuadPart; // rcx
  int IsContactSuppressed; // r9d
  int v34; // ebx
  int v35; // ecx
  WPP_TRACE_CONTROL_BLOCK **v36; // rax
  char v37; // bl
  char v38; // di
  __int64 v39; // rax
  __int64 v40; // rcx
  char v41; // bl
  char v42; // di
  __int64 v43; // rax
  char v44; // di
  char v45; // si
  int v46; // ebx
  __int64 v47; // rax
  int v48; // ebx
  __int64 v49; // rax
  char v50; // bl
  char v51; // di
  __int64 v52; // rax
  char v53; // r12
  __int64 v54; // rax
  __int64 v56; // [rsp+28h] [rbp-71h]
  __int64 v57; // [rsp+40h] [rbp-59h]
  int v58; // [rsp+70h] [rbp-29h]
  int v59; // [rsp+74h] [rbp-25h] BYREF
  unsigned int v60; // [rsp+78h] [rbp-21h] BYREF
  int v61; // [rsp+7Ch] [rbp-1Dh] BYREF
  unsigned int v62; // [rsp+80h] [rbp-19h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+88h] [rbp-11h]
  __int64 v64[8]; // [rsp+90h] [rbp-9h] BYREF
  int v65; // [rsp+E8h] [rbp+4Fh] BYREF
  CHAR *v66; // [rsp+F0h] [rbp+57h]

  v66 = a3;
  v8 = *(_QWORD *)(a2 + 464);
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 480);
  v65 = 0;
  v62 = 0;
  v13 = *(_HIDP_PREPARSED_DATA **)(v8 + 16);
  v61 = 0;
  v60 = 0;
  v59 = 0;
  v64[0] = 0LL;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
  {
    v9 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(0LL, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v15,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x14u,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  v17 = v66;
  v18 = a5;
  v19 = v66;
  *a7 = 0;
  *a8 = 0;
  v21 = rimFindOrCreateActiveContact(v10, v13, v19, a4, v18, &v65);
  if ( !v21 )
  {
    v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        *(void **)(v43 + 20520),
        4u,
        1u,
        0x15u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
    v25 = -1073741823;
    goto LABEL_33;
  }
  if ( v65 )
  {
    if ( *(_DWORD *)(v10 + 1024) == 1 )
    {
      RIMAddToActiveDevices(a1, v10);
    }
  }
  else if ( (*((_DWORD *)v21 + 591) & 2) != 0 )
  {
    v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v46 = *(_DWORD *)v21;
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v47 + 20520),
        4u,
        1u,
        0x16u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        v46);
    }
    v25 = -1073741823;
LABEL_13:
    if ( !v65 )
    {
      RIMCmResetContactFrameState(v21);
      goto LABEL_33;
    }
LABEL_72:
    RIMCmDeactivateContact(v10, (__int64)v21);
    goto LABEL_33;
  }
  v22 = rimPopulateContactFrameData((__int64)a1, a2, v17, a4, v18, a6, (__int64)v21, a7, &v62, &v61, &v60, &v59, v64);
  v24 = 0;
  v58 = v22;
  v25 = v22;
  if ( v22 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v23 = WPP_GLOBAL_Control->Flags[0], (v23 & 1) == 0)
      || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v26 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v48 = *(_DWORD *)v21;
      v49 = W32GetUserSessionState(v23, WPP_GLOBAL_Control);
      LODWORD(v57) = v48;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v49 + 20520),
        4u,
        1u,
        0x17u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        v57);
    }
    v25 = v58;
    goto LABEL_13;
  }
  if ( *a7 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v50 = 0;
    }
    v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v50,
        v51,
        *(void **)(v52 + 20520),
        4u,
        1u,
        0x18u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
    goto LABEL_28;
  }
  v28 = v65;
  if ( v65 )
  {
    *((_DWORD *)v21 + 16) = *((_DWORD *)v21 + 624);
    v21[9] = v21[314];
    v21[10] = v21[309];
  }
  v29 = (PalmTelemetry *)*((_QWORD *)a1 + 131);
  if ( v29 )
  {
    PalmTelemetry::Update(v29, (struct tagHID_POINTER_DEVICE_INFO *)v10, (struct tagHPD_CONTACT *)v21, v28);
  }
  rimApplyPointerDevicePolicies(v10, (__int64)v21, v28, v62, v61, v60, v59, v64[0]);
  if ( (v21[4] & 0x20) != 0 )
  {
    if ( (*((_DWORD *)a1 + 21) & 4) == 0 )
    {
      v62 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 496);
    }
    QuadPart = PerformanceCounter.QuadPart;
    *((LARGE_INTEGER *)a1 + 100) = PerformanceCounter;
  }
  else
  {
    QuadPart = PerformanceCounter.QuadPart;
  }
  v21[11] = v21[309];
  if ( !v21[7] && (*((_DWORD *)v21 + 671) & 4) == 0 && (*((_DWORD *)v21 + 611) & 4) != 0 )
  {
    v21[7] = QuadPart;
  }
  if ( !RIMAbIsDeviceArbitrationEnabled(QuadPart, v30, v31) && (v21[1] & 1) != 0 )
  {
    v62 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 520);
  }
  IsContactSuppressed = RIMCmIsContactSuppressed((__int64)v21);
  if ( IsContactSuppressed
    && (RIMCmShouldDeliverSuppressedContact(v10, (__int64)v21)
     || (unsigned int)RIMCmShouldDeliverSuppressedContactEndState(v40, v20)) )
  {
    v34 = 1;
  }
  else
  {
    v34 = 0;
    if ( IsContactSuppressed
      && !(unsigned int)RIMCmIsContactDeliveringPointerData((__int64)v21)
      && !(unsigned int)RIMCmIsContactSuppressedByArbitrationOnly((__int64)v21) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v24 = 1;
      }
      v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
        WPP_RECORDER_AND_TRACE_SF_dDD(
          WPP_GLOBAL_Control->Logger,
          v24,
          v53,
          *(void **)(v54 + 20520),
          4u,
          v56,
          0x19u,
          (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
        v25 = v58;
      }
      goto LABEL_28;
    }
  }
  *((_DWORD *)v21 + 591) |= 1u;
  if ( v34 )
  {
    RIMCmMarkSuppressedContactForDelivery((__int64)v21);
  }
LABEL_28:
  *a8 = v65;
  if ( *a7 )
  {
    goto LABEL_72;
  }
  v21[6] = PerformanceCounter.QuadPart;
  *((_DWORD *)v21 + 588) = *((_DWORD *)v21 + 611);
  v35 = *(_DWORD *)(v10 + 24);
  if ( (unsigned int)(v35 - 1) > 3 )
  {
    if ( (unsigned int)(v35 - 5) <= 1 )
    {
      *((_DWORD *)v21 + 590) = *((_DWORD *)v21 + 632);
    }
  }
  else
  {
    *((_DWORD *)v21 + 589) = *((_DWORD *)v21 + 632);
  }
LABEL_33:
  v36 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(v36) = WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v36 & 1) == 0)
    || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v37 = 0;
  }
  v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
    LODWORD(v57) = v25;
    LODWORD(v36) = WPP_RECORDER_AND_TRACE_SF_d(
                     WPP_GLOBAL_Control->Logger,
                     v37,
                     v38,
                     *(void **)(v39 + 20520),
                     4u,
                     1u,
                     0x1Au,
                     (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
                     v57);
  }
  return (int)v36;
}
