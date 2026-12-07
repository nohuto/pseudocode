/*
 * XREFs of rimExtractPointerDeviceUsages
 * Callers:
 *     rimPopulateContactFrameData
 * Callees:
 *     Feature_3666767162__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMEnsureUsageWithinLogicalBoundary
 *     rimExtractData
 *     rimExtractDigitizerPageButtonUsages
 *     rimExtractGeometryPoints
 *     rimExtractPenInfo
 *     rimExtractTouchInfo
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall rimExtractPointerDeviceUsages(
        __int64 a1,
        _HIDP_PREPARSED_DATA *a2,
        CHAR *a3,
        ULONG a4,
        int a5,
        int a6,
        __int64 a7,
        _DWORD *UsageLength,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  int v11; // r13d
  __int64 v12; // rbx
  __int64 v13; // r14
  ULONG v14; // r10d
  _HIDP_PREPARSED_DATA *v15; // r11
  __int64 v16; // rdx
  char v18; // r15
  char v19; // r12
  __int64 UserSessionState; // rax
  int v21; // eax
  _DWORD *v22; // r13
  USAGE v23; // r9
  USHORT v24; // si
  BOOL v25; // r12d
  int IsEnabledDeviceUsageNoInline; // eax
  USAGE v27; // r9
  USAGE v28; // dx
  int DigitizerPageButtonUsages; // esi
  __int64 v30; // r8
  CHAR *v31; // r9
  _DWORD *v32; // r15
  __int16 v33; // ax
  char v34; // bl
  char v35; // di
  __int64 v36; // rax
  char v37; // bl
  char v38; // di
  __int64 v39; // rax
  char v40; // bl
  char v41; // di
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  int v45; // ecx
  char v46; // bl
  char v47; // si
  __int64 v48; // rax
  int v49; // edx
  CHAR *v50; // rbx
  ULONG v51; // r15d
  USHORT v52; // r8
  char v53; // bl
  char v54; // di
  __int64 v55; // rax
  unsigned int UsageValue; // [rsp+20h] [rbp-58h]
  __int64 ReportLength; // [rsp+40h] [rbp-38h]
  CHAR v59[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v60; // [rsp+58h] [rbp-20h]
  CHAR v61[24]; // [rsp+60h] [rbp-18h] BYREF
  int v62; // [rsp+C0h] [rbp+48h]
  PCHAR Report; // [rsp+D0h] [rbp+58h] BYREF
  ULONG v65; // [rsp+D8h] [rbp+60h]

  v65 = a4;
  Report = a3;
  v11 = (unsigned __int8)*a3;
  v12 = a1 + 416;
  v13 = a7;
  v14 = a4;
  v15 = a2;
  v16 = *(_QWORD *)(a1 + 776);
  v60 = v16;
  v18 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v18 = 0;
  }
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x3Cu,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    a3 = Report;
    v16 = v60;
    v14 = v65;
    v15 = a2;
  }
  v62 = 0;
  *UsageLength = 1;
  *a9 = 0;
  *a10 = 0;
  *a11 = 0;
  if ( !*(_DWORD *)(a1 + 788) )
  {
LABEL_66:
    *(_DWORD *)(v13 + 4) = rimExtractData(a1, 1, 48, 0, 0LL);
    *(_DWORD *)(v13 + 8) = rimExtractData(a1, 1, 49, 0, 0LL);
    v45 = *(_DWORD *)(a1 + 24);
    if ( (unsigned int)(v45 - 1) <= 3 )
    {
      *(_DWORD *)(v13 + 64) = 2;
    }
    else
    {
      if ( v45 != 7 )
      {
        if ( (unsigned int)(v45 - 5) <= 1 )
        {
          v49 = a6;
          *(_DWORD *)(v13 + 64) = 3;
          rimExtractPenInfo(a1, v49, (_DWORD *)v13);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v46 = 0;
          }
          v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v43, v44);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v46,
              v47,
              *(void **)(v48 + 20520),
              4u,
              1u,
              0x40u,
              (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
          }
          LODWORD(UsageLength) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2997);
        }
        goto LABEL_81;
      }
      *(_DWORD *)(v13 + 64) = 5;
    }
    rimExtractTouchInfo(a1, a6, (_DWORD *)v13);
LABEL_81:
    v50 = Report;
    v51 = v65;
    DigitizerPageButtonUsages = rimExtractDigitizerPageButtonUsages(a1, a2, Report, v65, v13);
    if ( DigitizerPageButtonUsages >= 0 && (*(_DWORD *)(a1 + 368) & 8) != 0 && *(_DWORD *)(a1 + 364) == 1 )
    {
      v52 = *(_WORD *)(v13 + 58);
      LOWORD(Report) = 0;
      LODWORD(UsageLength) = 1;
      if ( HidP_GetUsages(HidP_Input, 0xFF00u, v52, (PUSAGE)&Report, (PULONG)&UsageLength, a2, v50, v51) >= 0
        && (_DWORD)UsageLength == 1
        && (_WORD)Report == 207 )
      {
        *a11 = 1;
      }
    }
    goto LABEL_88;
  }
  v21 = v11;
  v22 = UsageLength;
  LODWORD(a7) = v21;
  while ( 1 )
  {
    if ( v21 != *(_DWORD *)(v12 + 4) )
    {
      goto LABEL_31;
    }
    v23 = *(_WORD *)(v12 + 12);
    v24 = *(_WORD *)(v13 + 58);
    v25 = (unsigned __int16)(v23 - 48) <= 1u;
    if ( v16 && *(_WORD *)(v16 + 8) && *(_WORD *)v12 == 1 && (unsigned __int16)(v23 - 48) <= 1u )
    {
      *(_DWORD *)(v12 + 48) = 0;
      v24 = *(_WORD *)(*(_QWORD *)(v16 + 24) + 8LL * *(unsigned __int16 *)(v13 + 58) + 2);
    }
    if ( (*(_DWORD *)(a1 + 368) & 0x200) != 0 && *(_WORD *)v12 == 1 && (unsigned __int16)(v23 - 48) <= 1u )
    {
      IsEnabledDeviceUsageNoInline = Feature_3666767162__private_IsEnabledDeviceUsageNoInline();
      v27 = *(_WORD *)(v12 + 12);
      v28 = *(_WORD *)v12;
      if ( IsEnabledDeviceUsageNoInline )
      {
        *(_QWORD *)v59 = 0LL;
        DigitizerPageButtonUsages = HidP_GetUsageValueArray(HidP_Input, v28, v24, v27, v59, 8u, a2, Report, v65);
        if ( DigitizerPageButtonUsages < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v37 = 0;
          }
          v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v39 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v30);
            LODWORD(ReportLength) = DigitizerPageButtonUsages;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v37,
              v38,
              *(void **)(v39 + 20520),
              4u,
              1u,
              0x3Du,
              (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
              ReportLength);
          }
          goto LABEL_88;
        }
        v31 = v59;
        UsageValue = *(unsigned __int16 *)(v12 + 56);
      }
      else
      {
        DigitizerPageButtonUsages = HidP_GetUsageValueArray(HidP_Input, v28, v24, v27, v61, 8u, a2, Report, v65);
        if ( DigitizerPageButtonUsages < 0 )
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
            v36 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v30);
            LODWORD(ReportLength) = DigitizerPageButtonUsages;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v36 + 20520),
              4u,
              1u,
              0x3Eu,
              (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
              ReportLength);
          }
          goto LABEL_88;
        }
        v31 = v61;
        UsageValue = *(unsigned __int16 *)(v12 + 56);
      }
      v32 = (_DWORD *)(v12 + 52);
      rimExtractGeometryPoints(*(_WORD *)(v12 + 12), v13, v12 + 52, (__int64)v31, UsageValue);
      goto LABEL_26;
    }
    v32 = (_DWORD *)(v12 + 52);
    DigitizerPageButtonUsages = HidP_GetUsageValue(
                                  HidP_Input,
                                  *(_WORD *)v12,
                                  v24,
                                  v23,
                                  (PULONG)(v12 + 52),
                                  v15,
                                  a3,
                                  v14);
    if ( DigitizerPageButtonUsages < 0 )
    {
      break;
    }
LABEL_26:
    if ( *(_DWORD *)(v12 + 16) )
    {
      if ( *v32 < *(_DWORD *)(v12 + 32) || *v32 > *(_DWORD *)(v12 + 36) )
      {
        if ( *(_WORD *)v12 == 1 && v25 && *(_DWORD *)(a1 + 24) == 5 )
        {
          v33 = *(_WORD *)(v12 + 12);
          if ( v33 == 48 )
          {
            *a9 = 1;
          }
          else
          {
            if ( v33 != 49 )
            {
              LODWORD(UsageLength) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2950);
            }
            *a10 = 1;
          }
        }
      }
      else
      {
        *v22 = 0;
      }
    }
    else
    {
      *v22 = 0;
      if ( !v25 || a5 )
      {
        RIMEnsureUsageWithinLogicalBoundary(v12);
      }
    }
    v21 = a7;
LABEL_31:
    v12 += 60LL;
    if ( (unsigned int)++v62 >= *(_DWORD *)(a1 + 788) )
    {
      goto LABEL_66;
    }
    a3 = Report;
    v16 = v60;
    v14 = v65;
    v15 = a2;
  }
  v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v42 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v30);
    LODWORD(ReportLength) = DigitizerPageButtonUsages;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v40,
      v41,
      *(void **)(v42 + 20520),
      4u,
      1u,
      0x3Fu,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
      ReportLength);
  }
LABEL_88:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v53 = 0;
  }
  v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v55 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v30);
    LODWORD(ReportLength) = DigitizerPageButtonUsages;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v53,
      v54,
      *(void **)(v55 + 20520),
      4u,
      1u,
      0x41u,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
      ReportLength);
  }
  return (unsigned int)DigitizerPageButtonUsages;
}
