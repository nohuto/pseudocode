/*
 * XREFs of RIMCreatePointerDeviceInfo
 * Callers:
 *     RIMAllocateHidDesc
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ApiSetRetrieveCalibrationData
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetValidateDeviceSignature
 *     RIMAssignTouchType
 *     RIMCheckPressureUsageStatus
 *     RIMCmAllocPointerDeviceContacts
 *     RIMComputeSpecificHighMetricValue
 *     RimDeviceTypeToRimInputTypeString
 *     RIMFreePointerDevice
 *     RIMGetDeviceButtons
 *     RIMGetDeviceLocationInfo
 *     RIMGetDeviceParent
 *     RIMGetMaxCountFeatureDetails
 *     RIMGetProductString
 *     RIMGetPropertyCount
 *     RIMInitializeDeadzone
 *     RIMIsDeviceExcluded
 *     RIMIsEssentialUsage
 *     RIMIsInputUsagePresent
 *     RIMIsRunningOnDesktop
 *     RIMPopulateExtendedPointerDeviceProperties
 *     RIMRetrieveNormalizationRange
 *     rimSetupPalmTelemetry
 *     RIMValidatePTPProperties
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMCreatePointerDeviceInfo(
        __int64 a1,
        __int64 a2,
        _HIDP_PREPARSED_DATA *a3,
        struct _HIDP_CAPS *a4,
        _DEVICE_OBJECT *a5,
        _FILE_OBJECT *a6,
        const WCHAR *a7)
{
  _HIDP_PREPARSED_DATA *v7; // rsi
  __int64 v9; // r14
  __int64 v11; // rax
  __int64 v12; // rbx
  _QWORD *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  char v17; // si
  char v18; // r14
  __int64 UserSessionState; // rax
  int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  USAGE Usage; // cx
  __int64 v25; // r8
  __int64 v26; // rcx
  BOOL v27; // r15d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  char v33; // si
  char v34; // r14
  __int64 v35; // rax
  _HIDP_PREPARSED_DATA *v36; // r14
  NTSTATUS SpecificValueCaps; // eax
  __int64 v38; // r8
  int v39; // r14d
  int v40; // esi
  int v41; // edx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  int v45; // ecx
  int v46; // edx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // edx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rcx
  _DWORD *v55; // rax
  _HIDP_PREPARSED_DATA *v56; // r13
  _HIDP_VALUE_CAPS *v57; // r15
  __int64 v58; // rdx
  char v59; // si
  char v60; // r13
  __int64 v61; // rax
  unsigned int v62; // r10d
  __int64 v63; // r8
  _HIDP_VALUE_CAPS *v64; // rdx
  unsigned int v65; // r9d
  __int64 v66; // rcx
  __int64 v67; // xmm0_8
  unsigned int v68; // edx
  unsigned int v69; // r13d
  __int64 v70; // r8
  USAGE v71; // cx
  __int64 v72; // r10
  __int64 v73; // r8
  __int64 v74; // r9
  __int16 UsageMin; // dx
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __m128i v78; // xmm1
  __m128i v79; // xmm5
  __int128 v80; // xmm2
  __int128 v81; // xmm3
  __int128 v82; // xmm4
  __m128i v83; // xmm5
  __int128 v84; // xmm2
  __int128 v85; // xmm3
  __int128 v86; // xmm4
  int v87; // r10d
  int v88; // eax
  struct _HIDP_CAPS *v89; // r13
  __int64 v90; // xmm0_8
  __int64 v91; // rdx
  char v92; // r12
  __int64 v93; // rax
  int v94; // eax
  _HIDP_PREPARSED_DATA *v95; // r12
  __int64 v96; // r8
  __int64 v97; // r9
  char v98; // r12
  __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // xmm0_8
  int v102; // edx
  __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // r9
  int v106; // edx
  const wchar_t *v107; // rax
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  int v111; // edx
  int v112; // eax
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 *v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rcx
  __int64 **v118; // rdx
  _DEVICE_OBJECT *v119; // rcx
  __int64 v120; // rdx
  char v121; // bl
  char v122; // di
  __int64 v123; // rax
  USHORT ValueCapsLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  USHORT v125; // [rsp+44h] [rbp-BCh] BYREF
  int v126; // [rsp+48h] [rbp-B8h]
  _FILE_OBJECT *v127; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v128; // [rsp+58h] [rbp-A8h] BYREF
  USAGE v129; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING v130; // [rsp+70h] [rbp-90h] BYREF
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+80h] [rbp-80h]
  const WCHAR *v132; // [rsp+88h] [rbp-78h] BYREF
  __int64 v133; // [rsp+90h] [rbp-70h]
  const WCHAR *v134; // [rsp+98h] [rbp-68h] BYREF
  int v135; // [rsp+A0h] [rbp-60h]
  int v136; // [rsp+A4h] [rbp-5Ch]
  struct _HIDP_CAPS *v137; // [rsp+A8h] [rbp-58h]
  _DEVICE_OBJECT *v138; // [rsp+B0h] [rbp-50h]
  __int128 v139; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v140; // [rsp+D0h] [rbp-30h]
  __int128 v141; // [rsp+E0h] [rbp-20h]
  __m128i v142; // [rsp+F0h] [rbp-10h]
  __int64 v143; // [rsp+100h] [rbp+0h]
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+110h] [rbp+10h] BYREF
  _HIDP_VALUE_CAPS v145[2]; // [rsp+160h] [rbp+60h] BYREF

  v7 = a3;
  v9 = a1;
  v135 = -1;
  v136 = -1;
  PreparsedData = a3;
  v133 = a1;
  v138 = a5;
  v127 = a6;
  v128 = a7;
  ValueCapsLength[0] = 0;
  v137 = a4;
  memset(v145, 0, sizeof(v145));
  v125 = 0;
  v126 = 0;
  memset(&ValueCaps, 0, sizeof(ValueCaps));
  v11 = Win32AllocPoolZInitImpl(256LL, 0x518uLL, 1668313938LL);
  v12 = v11;
  if ( !v11 )
  {
    return 3221225628LL;
  }
  *(_DWORD *)(v11 + 784) = 1;
  v14 = (_QWORD *)(v11 + 928);
  v14[1] = v14;
  *v14 = v14;
  v15 = RIMGetProductString(v12, a5, a6, (struct RIMDEV *)a2);
  v16 = (__int64)&WPP_GLOBAL_Control;
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v16 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(UserSessionState + 20520),
        3u,
        1u,
        0xEu,
        &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
    }
    if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
    {
      v20 = *(_DWORD *)(a2 + 48);
      v132 = L"Failed to retrieve productString";
      v134 = *(const WCHAR **)(a2 + 200);
      *(_QWORD *)&v130.Length = RimDeviceTypeToRimInputTypeString(a2, v20);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v21,
        byte_140287B4E,
        v22,
        v23,
        (const WCHAR **)&v130,
        &v134,
        &v132);
    }
    v7 = PreparsedData;
    v9 = v133;
  }
  if ( (int)RIMGetDeviceLocationInfo(a5, a2 + 2144) < 0 )
  {
    LODWORD(v132) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 337);
  }
  Usage = a4->Usage;
  v130 = *(UNICODE_STRING *)(v12 + 384);
  if ( !RIMIsDeviceExcluded(Usage, &v130) )
  {
    v26 = *(unsigned int *)(v9 + 84);
    v27 = 1;
    if ( (v26 & 4) != 0 )
    {
      if ( a4->Usage == 2 )
      {
        *(_DWORD *)(v12 + 24) = 5;
        rimSetupPalmTelemetry(v9);
        if ( (int)RIMInitializeDeadzone(v29, v28, v30) < 0 )
        {
          v32 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (v31 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
            || (v33 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v33 = 0;
          }
          v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v35 + 20520),
              3u,
              1u,
              0xFu,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
          }
          *(_DWORD *)(W32GetUserSessionState(v32, v31) + 236) = 1;
        }
        goto LABEL_29;
      }
      if ( a4->Usage == 1 )
      {
        *(_DWORD *)(v12 + 24) = 6;
        v27 = !RIMIsRunningOnDesktop(v26, 2LL, v25);
        goto LABEL_59;
      }
    }
    if ( (v26 & 0x18) == 0 || (unsigned __int16)(a4->Usage - 4) > 1u )
    {
      if ( (v26 & 0x20) != 0 && (*(_DWORD *)(a2 + 168) & 0x10000) != 0 )
      {
        goto LABEL_29;
      }
LABEL_63:
      v39 = -1073741808;
LABEL_64:
      if ( *(_QWORD *)(v12 + 800) )
      {
        v126 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 884);
      }
      RIMFreePointerDevice(v133, v12);
      return (unsigned int)v39;
    }
    *(_DWORD *)(v12 + 24) = 1;
    v39 = RIMAssignTouchType(v12, v7);
    v40 = 0;
    if ( v39 == -1073741668 )
    {
      goto LABEL_166;
    }
    if ( a4->Usage == 5 )
    {
      v126 = *(_DWORD *)(v12 + 24);
      *(_DWORD *)(v12 + 24) = 7;
    }
    v45 = *(_DWORD *)(v133 + 84);
    if ( (v45 & 4) != 0 && (unsigned int)(*(_DWORD *)(v12 + 24) - 5) <= 1 )
    {
      v27 = 0;
    }
    if ( (v45 & 8) != 0 && *(_DWORD *)(v12 + 24) == 7 )
    {
      v27 = 0;
    }
    if ( ((v45 & 0x10) == 0 || (unsigned int)(*(_DWORD *)(v12 + 24) - 1) > 3) && v27 )
    {
LABEL_59:
      if ( !v27 )
      {
        goto LABEL_29;
      }
      goto LABEL_63;
    }
    v39 = RIMGetMaxCountFeatureDetails((struct RIMDEV *)a2, v133, v12, PreparsedData, a4, v138, v127);
    if ( v39 == -1073741668 )
    {
      if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
      {
        v46 = *(_DWORD *)(a2 + 48);
        *(_QWORD *)&v130.Length = L"Failed to get max count feature details";
        v128 = *(const WCHAR **)(a2 + 200);
        v127 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v46);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v47,
          byte_140287B4E,
          v48,
          v49,
          (const WCHAR **)&v127,
          &v128,
          (const WCHAR **)&v130);
      }
      goto LABEL_64;
    }
  }
LABEL_29:
  ValueCapsLength[0] = 1;
  v36 = PreparsedData;
  if ( HidP_GetSpecificValueCaps(HidP_Input, 0xDu, 0, 0x56u, &ValueCaps, ValueCapsLength, PreparsedData) >= 0 )
  {
    if ( ValueCaps.LogicalMin >= ValueCaps.LogicalMax || ValueCaps.LogicalMin < 0 || ValueCaps.LogicalMax < 0xFFFF )
    {
      if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
      {
        v50 = *(_DWORD *)(a2 + 48);
        *(_QWORD *)&v130.Length = L"Bad ScanTime minimum";
        v128 = *(const WCHAR **)(a2 + 200);
        v127 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v50);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v51,
          byte_140287B4E,
          v52,
          v53,
          (const WCHAR **)&v127,
          &v128,
          (const WCHAR **)&v130);
      }
      v39 = -1073741668;
      goto LABEL_64;
    }
    *(_DWORD *)(v12 + 368) |= 0x80u;
    *(_DWORD *)(v12 + 904) = ValueCaps.LogicalMax;
  }
  ValueCapsLength[0] = 0;
  SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(v12 + 792), 0, 0LL, ValueCapsLength, v36);
  v39 = SpecificValueCaps;
  if ( !SpecificValueCaps || SpecificValueCaps == -1072627705 )
  {
    v54 = 6LL;
    v55 = (_DWORD *)(v12 + 32);
    do
    {
      *v55 = -1;
      v55 += 4;
      --v54;
    }
    while ( v54 );
    v40 = 0;
    if ( (int)RIMCmAllocPointerDeviceContacts(v12, 0x78707352u) < 0 )
    {
      goto LABEL_166;
    }
    if ( (*(_DWORD *)(v12 + 368) & 2) != 0 )
    {
      v56 = PreparsedData;
      if ( *(_WORD *)(*(_QWORD *)(v12 + 776) + 8LL) )
      {
        v125 = 2;
        v39 = HidP_GetSpecificValueCaps(
                HidP_Input,
                0,
                *(_WORD *)(*(_QWORD *)(v12 + 776) + 8LL),
                0,
                v145,
                &v125,
                PreparsedData);
        if ( v39 < 0 )
        {
          v39 = -1073741668;
          goto LABEL_64;
        }
      }
    }
    else
    {
      v56 = PreparsedData;
    }
    LODWORD(v132) = ValueCapsLength[0] + v125;
    v57 = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInitImpl(256LL, 72LL * (unsigned int)v132, 2020635474LL);
    v40 = 0;
    if ( !v57 )
    {
      goto LABEL_166;
    }
    v39 = HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(v12 + 792), 0, v57, ValueCapsLength, v56);
    if ( v39 < 0 )
    {
      goto LABEL_165;
    }
    if ( (*(_DWORD *)(v12 + 368) & 2) == 0 && !RIMGetPropertyCount(v12, *(_WORD *)(v12 + 792), ValueCapsLength[0], v56) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v58 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
        || (v59 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v59 = 0;
      }
      v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v59 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v61 = W32GetUserSessionState(WPP_GLOBAL_Control, v58);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v59,
          v60,
          *(void **)(v61 + 20520),
          3u,
          1u,
          0x10u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
    }
    v62 = (unsigned int)v132;
    if ( v125 )
    {
      v63 = ValueCapsLength[0];
      v64 = v145;
      v65 = 0;
      do
      {
        if ( (unsigned int)v63 >= v62 )
        {
          break;
        }
        v66 = v63;
        ++v65;
        v63 = (unsigned int)(v63 + 1);
        *(_OWORD *)&v57[v66].UsagePage = *(_OWORD *)&v64->UsagePage;
        *(_OWORD *)&v57[v66].HasNull = *(_OWORD *)&v64->HasNull;
        *(_OWORD *)&v57[v66].UnitsExp = *(_OWORD *)&v64->UnitsExp;
        *(_OWORD *)&v57[v66].PhysicalMin = *(_OWORD *)&v64->PhysicalMin;
        v67 = *(_QWORD *)&v64->NotRange.DesignatorIndex;
        ++v64;
        *(_QWORD *)&v57[v66].NotRange.DesignatorIndex = v67;
      }
      while ( v65 < 2 );
    }
    v68 = 0;
    v69 = 0;
    LODWORD(v134) = 0;
    while ( 1 )
    {
      v70 = 4LL;
      if ( v69 >= v62 || v68 >= 6 )
      {
        break;
      }
      if ( *(_DWORD *)(v12 + 24) == 4 && !v57[v69].HasNull )
      {
        v39 = -1073741668;
        break;
      }
      v71 = v137->Usage;
      v129 = v71;
      if ( v71 == 2 )
      {
        v71 = 1;
        v129 = 1;
      }
      if ( (unsigned int)RIMIsEssentialUsage(v57[v69].UsagePage, v57[v69].Range.UsageMin, v71) )
      {
        v72 = (unsigned int)v134;
        v73 = 60LL * (unsigned int)v134;
        v74 = 16LL * (unsigned int)v134;
        *(_WORD *)(v73 + v12 + 416) = v57[v69].UsagePage;
        *(_WORD *)(v73 + v12 + 428) = v57[v69].Range.UsageMin;
        *(_DWORD *)(60 * (v72 + 7) + v12) = v57[v69].ReportID;
        *(_WORD *)(v73 + v12 + 426) = v57[v69].LinkUsagePage;
        *(_DWORD *)(v73 + v12 + 432) = v57[v69].HasNull;
        *(_DWORD *)(v73 + v12 + 448) = v57[v69].LogicalMin;
        *(_DWORD *)(v73 + v12 + 452) = v57[v69].LogicalMax;
        *(_DWORD *)(v73 + v12 + 456) = v57[v69].PhysicalMin;
        *(_DWORD *)(v73 + v12 + 460) = v57[v69].PhysicalMax;
        *(_WORD *)(v73 + v12 + 472) = v57[v69].BitSize;
        LOWORD(v73) = v129;
        *(_DWORD *)(v12 + 16 * (v72 + 2)) = v72;
        *(_WORD *)(v74 + v12 + 28) = v57[v69].UsagePage;
        *(_WORD *)(v74 + v12 + 30) = v57[v69].Range.UsageMin;
        UsageMin = v57[v69].Range.UsageMin;
        v76 = *(_OWORD *)&v57[v69].HasNull;
        v139 = *(_OWORD *)&v57[v69].UsagePage;
        v77 = *(_OWORD *)&v57[v69].UnitsExp;
        v140 = v76;
        v78 = *(__m128i *)&v57[v69].PhysicalMin;
        v141 = v77;
        v143 = *(_QWORD *)&v57[v69].NotRange.DesignatorIndex;
        v142 = v78;
        RIMRetrieveNormalizationRange(v139, UsageMin, v73, (__int64)&v139, (_QWORD *)(v12 + v74 + 36));
        LODWORD(v134) = (_DWORD)v134 + 1;
        if ( v57[v69].Range.UsageMin == 48 && v57[v69].UsagePage == 1 )
        {
          v79 = *(__m128i *)&v57[v69].PhysicalMin;
          v135 = v69;
          v80 = *(_OWORD *)&v57[v69].UsagePage;
          v81 = *(_OWORD *)&v57[v69].HasNull;
          v82 = *(_OWORD *)&v57[v69].UnitsExp;
          v143 = *(_QWORD *)&v57[v69].NotRange.DesignatorIndex;
          v139 = v80;
          v140 = v81;
          v141 = v82;
          v142 = v79;
          *(_DWORD *)(v12 + 148) = RIMComputeSpecificHighMetricValue(
                                     _mm_cvtsi128_si32(_mm_srli_si128(v79, 4)) - _mm_cvtsi128_si32(v79),
                                     (__int64)&v139)
                                 + 1;
          *(_DWORD *)(v12 + 124) = v57[v69].LogicalMin;
          *(_DWORD *)(v12 + 132) = v57[v69].LogicalMax + 1;
        }
        if ( v57[v69].Range.UsageMin == 49 && v57[v69].UsagePage == 1 )
        {
          v83 = *(__m128i *)&v57[v69].PhysicalMin;
          v136 = v69;
          v84 = *(_OWORD *)&v57[v69].UsagePage;
          v85 = *(_OWORD *)&v57[v69].HasNull;
          v86 = *(_OWORD *)&v57[v69].UnitsExp;
          v143 = *(_QWORD *)&v57[v69].NotRange.DesignatorIndex;
          v139 = v84;
          v140 = v85;
          v141 = v86;
          v142 = v83;
          *(_DWORD *)(v12 + 152) = RIMComputeSpecificHighMetricValue(
                                     _mm_cvtsi128_si32(_mm_srli_si128(v83, 4)) - _mm_cvtsi128_si32(v83),
                                     (__int64)&v139)
                                 + 1;
          *(_DWORD *)(v12 + 128) = v57[v69].LogicalMin;
          *(_DWORD *)(v12 + 136) = v57[v69].LogicalMax + 1;
        }
        RIMCheckPressureUsageStatus(v133, v12, v57[v69].UsagePage, v57[v69].Range.UsageMin, v129);
      }
      else
      {
        v87 = 1;
      }
      v68 = (unsigned int)v134;
      v69 += v87;
      v62 = (unsigned int)v132;
    }
    *(_DWORD *)(v12 + 788) = v68;
    v40 = 0;
    if ( v39 < 0 )
    {
LABEL_165:
      GreDeleteFastMutex((char *)v57);
      goto LABEL_166;
    }
    if ( v135 == -1 || v136 == -1 )
    {
      if ( (unsigned int)dword_1402ACF70 <= 5 || !tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
      {
        goto LABEL_161;
      }
      v111 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)&v130.Length = L"coordinate usage missing";
      v128 = *(const WCHAR **)(a2 + 200);
      v107 = RimDeviceTypeToRimInputTypeString(a2, v111);
    }
    else
    {
      if ( v57[v135].LogicalMax != v57[v135].LogicalMin && v57[v136].LogicalMax != v57[v136].LogicalMin )
      {
        v88 = *(_DWORD *)(v12 + 24);
        v89 = v137;
        if ( v88 == 7 )
        {
          v101 = *(_QWORD *)v128;
          LODWORD(v130.Buffer) = *((_DWORD *)v128 + 2);
          *(_QWORD *)&v130.Length = v101;
          if ( (int)RIMApiSetValidateDeviceSignature(v138, v127, PreparsedData, v137, v12, &v130) < 0 )
          {
            v39 = -1073741668;
            if ( (unsigned int)dword_1402ACF70 <= 5 || !tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
            {
              goto LABEL_154;
            }
            goto LABEL_153;
          }
        }
        else if ( v88 != 6 && v137->Usage == 4 )
        {
          v90 = *(_QWORD *)v128;
          LODWORD(v130.Buffer) = *((_DWORD *)v128 + 2);
          *(_QWORD *)&v130.Length = v90;
          if ( (int)RIMApiSetValidateDeviceSignature(v138, v127, PreparsedData, v137, v12, &v130) < 0 )
          {
            v39 = -1073741668;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
            {
              v91 = 1LL;
              if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
              {
                LOBYTE(v40) = 1;
              }
            }
            v92 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( (_BYTE)v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v93 = W32GetUserSessionState(WPP_GLOBAL_Control, v91);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v40,
                v92,
                *(void **)(v93 + 20520),
                3u,
                1u,
                0x11u,
                &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
            }
            if ( (unsigned int)dword_1402ACF70 <= 5 || !tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
            {
              goto LABEL_154;
            }
LABEL_153:
            v102 = *(_DWORD *)(a2 + 48);
            *(_QWORD *)&v130.Length = L"Failed to validate device signature";
            v128 = *(const WCHAR **)(a2 + 200);
            v127 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v102);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
              v103,
              byte_140287B4E,
              v104,
              v105,
              (const WCHAR **)&v127,
              &v128,
              (const WCHAR **)&v130);
LABEL_154:
            v40 = 0;
            goto LABEL_165;
          }
          v94 = *(_DWORD *)(v12 + 368);
          if ( (v94 & 0x100) == 0 )
          {
            *(_DWORD *)(v12 + 368) = v94 & 0xFFFFFF7F;
          }
        }
        RIMPopulateExtendedPointerDeviceProperties(a2, v12, v70);
        v95 = PreparsedData;
        v39 = RIMGetDeviceButtons(v133, v12, PreparsedData, v89);
        if ( v39 >= 0 )
        {
          if ( *(_DWORD *)(v12 + 24) != 7 )
          {
            v130 = *(UNICODE_STRING *)(a2 + 192);
            ApiSetRetrieveCalibrationData(v12, (__int128 *)&v130, v96, v97);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 3u )
          {
            LOBYTE(v40) = 1;
          }
          v98 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v99 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v40,
              v98,
              *(void **)(v99 + 20520),
              3u,
              1u,
              0x12u,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
          }
          v95 = PreparsedData;
        }
        v40 = 1;
        if ( v89->UsagePage == 13
          && v89->Usage == 2
          && RIMIsInputUsagePresent(v95, 2LL, 0x5Bu)
          && RIMIsInputUsagePresent(v95, v100, 0x91u) )
        {
          *(_DWORD *)(v12 + 368) |= 0x8000u;
        }
        goto LABEL_165;
      }
      if ( (unsigned int)dword_1402ACF70 <= 5 || !tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
      {
LABEL_161:
        v39 = -1073741668;
        goto LABEL_165;
      }
      v106 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)&v130.Length = L"coordinate range invalid";
      v128 = *(const WCHAR **)(a2 + 200);
      v107 = RimDeviceTypeToRimInputTypeString(a2, v106);
    }
    v127 = (_FILE_OBJECT *)v107;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v108,
      byte_140287B4E,
      v109,
      v110,
      (const WCHAR **)&v127,
      &v128,
      (const WCHAR **)&v130);
    goto LABEL_161;
  }
  v40 = 0;
  if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
  {
    v41 = *(_DWORD *)(a2 + 48);
    *(_QWORD *)&v130.Length = L"Coordinate usage missing";
    v128 = *(const WCHAR **)(a2 + 200);
    v127 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v41);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v42,
      byte_140287B4E,
      v43,
      v44,
      (const WCHAR **)&v127,
      &v128,
      (const WCHAR **)&v130);
  }
LABEL_166:
  if ( v39 < 0 )
  {
    goto LABEL_64;
  }
  if ( *(_DWORD *)(v12 + 24) == 7 )
  {
    v39 = RIMValidatePTPProperties(v126, (_DWORD *)v12, v38);
    if ( v39 < 0 )
    {
      goto LABEL_64;
    }
  }
  v112 = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 184) |= 0x80u;
  *(_DWORD *)(a2 + 80) = v112 ^ (v112 ^ v40) & 1;
  if ( (unsigned int)(*(_DWORD *)(v12 + 24) - 1) <= 3 )
  {
    v113 = v133;
    *(_DWORD *)(v133 + 720) += *(_DWORD *)(v12 + 784);
    *(_DWORD *)(v12 + 368) |= 0x400u;
    if ( *(_DWORD *)(v113 + 720) > 0xA00u )
    {
      v126 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 865);
    }
  }
  *(_DWORD *)(v12 + 808) = 100;
  v114 = ((unsigned __int64)(100 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v115 = (__int64 *)(v12 + 928);
  *(_QWORD *)(v12 + 816) = (v114 + ((unsigned __int64)(100 * gliQpcFreq.QuadPart - v114) >> 1)) >> 9;
  v116 = v133;
  *(_QWORD *)(a2 + 480) = v12;
  v117 = v116 + 432;
  *(_QWORD *)(v12 + 16) = a2;
  v118 = *(__int64 ***)(v117 + 8);
  if ( *v118 != (__int64 *)v117 )
  {
    __fastfail(3u);
  }
  *v115 = v117;
  *(_QWORD *)(v12 + 936) = v118;
  *v118 = v115;
  *(_QWORD *)(v117 + 8) = v115;
  v119 = v138;
  *(_QWORD *)(v12 + 800) = -1LL;
  if ( !(unsigned int)RIMGetDeviceParent(v119, a2, v38) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v121 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v121 = 0;
    }
    v122 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v121 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v123 = W32GetUserSessionState(WPP_GLOBAL_Control, v120);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v121,
        v122,
        *(void **)(v123 + 20520),
        3u,
        1u,
        0x13u,
        &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
    }
  }
  return (unsigned int)v39;
}
