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
  __int16 Usage; // cx
  __int64 v25; // r8
  __int64 v26; // rcx
  BOOL v27; // r15d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  WPP_TRACE_CONTROL_BLOCK *v33; // rcx
  char v34; // si
  char v35; // r14
  __int64 v36; // rax
  _HIDP_PREPARSED_DATA *v37; // r14
  NTSTATUS SpecificValueCaps; // eax
  __int64 v39; // r8
  int v40; // r14d
  int v41; // esi
  int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // ecx
  int v47; // edx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // edx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rcx
  _DWORD *v56; // rax
  _HIDP_PREPARSED_DATA *v57; // r13
  _HIDP_VALUE_CAPS *v58; // r15
  __int64 v59; // rdx
  __int64 v60; // r8
  char v61; // si
  char v62; // r13
  __int64 v63; // rax
  unsigned int v64; // r10d
  __int64 v65; // r8
  _HIDP_VALUE_CAPS *v66; // rdx
  unsigned int v67; // r9d
  __int64 v68; // rcx
  __int64 v69; // xmm0_8
  unsigned int v70; // edx
  unsigned int v71; // r13d
  __int64 v72; // r8
  USAGE v73; // cx
  __int64 v74; // r10
  __int64 v75; // r8
  __int64 v76; // r9
  __int16 UsageMin; // dx
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __m128i v80; // xmm1
  __m128i v81; // xmm5
  __int128 v82; // xmm2
  __int128 v83; // xmm3
  __int128 v84; // xmm4
  __m128i v85; // xmm5
  __int128 v86; // xmm2
  __int128 v87; // xmm3
  __int128 v88; // xmm4
  int v89; // r10d
  int v90; // eax
  struct _HIDP_CAPS *v91; // r13
  __int64 v92; // xmm0_8
  __int64 v93; // rdx
  char v94; // r12
  __int64 v95; // rax
  int v96; // eax
  _HIDP_PREPARSED_DATA *v97; // r12
  __int64 v98; // r8
  __int64 v99; // r9
  char v100; // r12
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // xmm0_8
  int v104; // edx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  int v108; // edx
  const wchar_t *v109; // rax
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 v112; // r9
  int v113; // edx
  int v114; // eax
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 *v117; // rax
  __int64 v118; // rcx
  __int64 v119; // rcx
  __int64 **v120; // rdx
  _DEVICE_OBJECT *v121; // rcx
  __int64 v122; // rdx
  __int64 v123; // r8
  char v124; // bl
  char v125; // di
  __int64 v126; // rax
  USHORT ValueCapsLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  USHORT v128; // [rsp+44h] [rbp-BCh] BYREF
  int v129; // [rsp+48h] [rbp-B8h]
  _FILE_OBJECT *v130; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v131; // [rsp+58h] [rbp-A8h] BYREF
  USAGE v132; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING v133; // [rsp+70h] [rbp-90h] BYREF
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+80h] [rbp-80h]
  const WCHAR *v135; // [rsp+88h] [rbp-78h] BYREF
  __int64 v136; // [rsp+90h] [rbp-70h]
  const WCHAR *v137; // [rsp+98h] [rbp-68h] BYREF
  int v138; // [rsp+A0h] [rbp-60h]
  int v139; // [rsp+A4h] [rbp-5Ch]
  struct _HIDP_CAPS *v140; // [rsp+A8h] [rbp-58h]
  _DEVICE_OBJECT *v141; // [rsp+B0h] [rbp-50h]
  __int128 v142; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v143; // [rsp+D0h] [rbp-30h]
  __int128 v144; // [rsp+E0h] [rbp-20h]
  __m128i v145; // [rsp+F0h] [rbp-10h]
  __int64 v146; // [rsp+100h] [rbp+0h]
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+110h] [rbp+10h] BYREF
  _HIDP_VALUE_CAPS v148[2]; // [rsp+160h] [rbp+60h] BYREF

  v7 = a3;
  v9 = a1;
  v138 = -1;
  v139 = -1;
  PreparsedData = a3;
  v136 = a1;
  v141 = a5;
  v130 = a6;
  v131 = a7;
  ValueCapsLength[0] = 0;
  v140 = a4;
  memset(v148, 0, sizeof(v148));
  v128 = 0;
  v129 = 0;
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, &WPP_RECORDER_INITIALIZED);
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
      v135 = L"Failed to retrieve productString";
      v137 = *(const WCHAR **)(a2 + 200);
      *(_QWORD *)&v133.Length = RimDeviceTypeToRimInputTypeString(a2, v20);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v21,
        byte_140287B4E,
        v22,
        v23,
        (const WCHAR **)&v133,
        &v137,
        &v135);
    }
    v7 = PreparsedData;
    v9 = v136;
  }
  if ( (int)RIMGetDeviceLocationInfo(a5, a2 + 2144) < 0 )
  {
    LODWORD(v135) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 337);
  }
  Usage = a4->Usage;
  v133 = *(UNICODE_STRING *)(v12 + 384);
  if ( !RIMIsDeviceExcluded(Usage, &v133) )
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
          v33 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (v31 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
            || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v34 = 0;
          }
          v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v32);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v36 + 20520),
              3u,
              1u,
              0xFu,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
          }
          *(_DWORD *)(W32GetUserSessionState(v33, v31, v32) + 236) = 1;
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
      v40 = -1073741808;
LABEL_64:
      if ( *(_QWORD *)(v12 + 800) )
      {
        v129 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 884);
      }
      RIMFreePointerDevice(v136, v12);
      return (unsigned int)v40;
    }
    *(_DWORD *)(v12 + 24) = 1;
    v40 = RIMAssignTouchType(v12, v7);
    v41 = 0;
    if ( v40 == -1073741668 )
    {
      goto LABEL_166;
    }
    if ( a4->Usage == 5 )
    {
      v129 = *(_DWORD *)(v12 + 24);
      *(_DWORD *)(v12 + 24) = 7;
    }
    v46 = *(_DWORD *)(v136 + 84);
    if ( (v46 & 4) != 0 && (unsigned int)(*(_DWORD *)(v12 + 24) - 5) <= 1 )
    {
      v27 = 0;
    }
    if ( (v46 & 8) != 0 && *(_DWORD *)(v12 + 24) == 7 )
    {
      v27 = 0;
    }
    if ( ((v46 & 0x10) == 0 || (unsigned int)(*(_DWORD *)(v12 + 24) - 1) > 3) && v27 )
    {
LABEL_59:
      if ( !v27 )
      {
        goto LABEL_29;
      }
      goto LABEL_63;
    }
    v40 = RIMGetMaxCountFeatureDetails((struct RIMDEV *)a2, v136, v12, PreparsedData, a4, v141, v130);
    if ( v40 == -1073741668 )
    {
      if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
      {
        v47 = *(_DWORD *)(a2 + 48);
        *(_QWORD *)&v133.Length = L"Failed to get max count feature details";
        v131 = *(const WCHAR **)(a2 + 200);
        v130 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v47);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v48,
          byte_140287B4E,
          v49,
          v50,
          (const WCHAR **)&v130,
          &v131,
          (const WCHAR **)&v133);
      }
      goto LABEL_64;
    }
  }
LABEL_29:
  ValueCapsLength[0] = 1;
  v37 = PreparsedData;
  if ( HidP_GetSpecificValueCaps(HidP_Input, 0xDu, 0, 0x56u, &ValueCaps, ValueCapsLength, PreparsedData) >= 0 )
  {
    if ( ValueCaps.LogicalMin >= ValueCaps.LogicalMax || ValueCaps.LogicalMin < 0 || ValueCaps.LogicalMax < 0xFFFF )
    {
      if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
      {
        v51 = *(_DWORD *)(a2 + 48);
        *(_QWORD *)&v133.Length = L"Bad ScanTime minimum";
        v131 = *(const WCHAR **)(a2 + 200);
        v130 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v51);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v52,
          byte_140287B4E,
          v53,
          v54,
          (const WCHAR **)&v130,
          &v131,
          (const WCHAR **)&v133);
      }
      v40 = -1073741668;
      goto LABEL_64;
    }
    *(_DWORD *)(v12 + 368) |= 0x80u;
    *(_DWORD *)(v12 + 904) = ValueCaps.LogicalMax;
  }
  ValueCapsLength[0] = 0;
  SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(v12 + 792), 0, 0LL, ValueCapsLength, v37);
  v40 = SpecificValueCaps;
  if ( !SpecificValueCaps || SpecificValueCaps == -1072627705 )
  {
    v55 = 6LL;
    v56 = (_DWORD *)(v12 + 32);
    do
    {
      *v56 = -1;
      v56 += 4;
      --v55;
    }
    while ( v55 );
    v41 = 0;
    if ( (int)RIMCmAllocPointerDeviceContacts(v12, 0x78707352u) < 0 )
    {
      goto LABEL_166;
    }
    if ( (*(_DWORD *)(v12 + 368) & 2) != 0 )
    {
      v57 = PreparsedData;
      if ( *(_WORD *)(*(_QWORD *)(v12 + 776) + 8LL) )
      {
        v128 = 2;
        v40 = HidP_GetSpecificValueCaps(
                HidP_Input,
                0,
                *(_WORD *)(*(_QWORD *)(v12 + 776) + 8LL),
                0,
                v148,
                &v128,
                PreparsedData);
        if ( v40 < 0 )
        {
          v40 = -1073741668;
          goto LABEL_64;
        }
      }
    }
    else
    {
      v57 = PreparsedData;
    }
    LODWORD(v135) = ValueCapsLength[0] + v128;
    v58 = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInitImpl(256LL, 72LL * (unsigned int)v135, 2020635474LL);
    v41 = 0;
    if ( !v58 )
    {
      goto LABEL_166;
    }
    v40 = HidP_GetSpecificValueCaps(HidP_Input, 0, *(_WORD *)(v12 + 792), 0, v58, ValueCapsLength, v57);
    if ( v40 < 0 )
    {
      goto LABEL_165;
    }
    if ( (*(_DWORD *)(v12 + 368) & 2) == 0 && !RIMGetPropertyCount(v12, *(_WORD *)(v12 + 792), ValueCapsLength[0], v57) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v59 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
        || (v61 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v61 = 0;
      }
      v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v61 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v63 = W32GetUserSessionState(WPP_GLOBAL_Control, v59, v60);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v61,
          v62,
          *(void **)(v63 + 20520),
          3u,
          1u,
          0x10u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
    }
    v64 = (unsigned int)v135;
    if ( v128 )
    {
      v65 = ValueCapsLength[0];
      v66 = v148;
      v67 = 0;
      do
      {
        if ( (unsigned int)v65 >= v64 )
        {
          break;
        }
        v68 = v65;
        ++v67;
        v65 = (unsigned int)(v65 + 1);
        *(_OWORD *)&v58[v68].UsagePage = *(_OWORD *)&v66->UsagePage;
        *(_OWORD *)&v58[v68].HasNull = *(_OWORD *)&v66->HasNull;
        *(_OWORD *)&v58[v68].UnitsExp = *(_OWORD *)&v66->UnitsExp;
        *(_OWORD *)&v58[v68].PhysicalMin = *(_OWORD *)&v66->PhysicalMin;
        v69 = *(_QWORD *)&v66->NotRange.DesignatorIndex;
        ++v66;
        *(_QWORD *)&v58[v68].NotRange.DesignatorIndex = v69;
      }
      while ( v67 < 2 );
    }
    v70 = 0;
    v71 = 0;
    LODWORD(v137) = 0;
    while ( 1 )
    {
      v72 = 4LL;
      if ( v71 >= v64 || v70 >= 6 )
      {
        break;
      }
      if ( *(_DWORD *)(v12 + 24) == 4 && !v58[v71].HasNull )
      {
        v40 = -1073741668;
        break;
      }
      v73 = v140->Usage;
      v132 = v73;
      if ( v73 == 2 )
      {
        v73 = 1;
        v132 = 1;
      }
      if ( (unsigned int)RIMIsEssentialUsage(v58[v71].UsagePage, v58[v71].Range.UsageMin, v73) )
      {
        v74 = (unsigned int)v137;
        v75 = 60LL * (unsigned int)v137;
        v76 = 16LL * (unsigned int)v137;
        *(_WORD *)(v75 + v12 + 416) = v58[v71].UsagePage;
        *(_WORD *)(v75 + v12 + 428) = v58[v71].Range.UsageMin;
        *(_DWORD *)(60 * (v74 + 7) + v12) = v58[v71].ReportID;
        *(_WORD *)(v75 + v12 + 426) = v58[v71].LinkUsagePage;
        *(_DWORD *)(v75 + v12 + 432) = v58[v71].HasNull;
        *(_DWORD *)(v75 + v12 + 448) = v58[v71].LogicalMin;
        *(_DWORD *)(v75 + v12 + 452) = v58[v71].LogicalMax;
        *(_DWORD *)(v75 + v12 + 456) = v58[v71].PhysicalMin;
        *(_DWORD *)(v75 + v12 + 460) = v58[v71].PhysicalMax;
        *(_WORD *)(v75 + v12 + 472) = v58[v71].BitSize;
        LOWORD(v75) = v132;
        *(_DWORD *)(v12 + 16 * (v74 + 2)) = v74;
        *(_WORD *)(v76 + v12 + 28) = v58[v71].UsagePage;
        *(_WORD *)(v76 + v12 + 30) = v58[v71].Range.UsageMin;
        UsageMin = v58[v71].Range.UsageMin;
        v78 = *(_OWORD *)&v58[v71].HasNull;
        v142 = *(_OWORD *)&v58[v71].UsagePage;
        v79 = *(_OWORD *)&v58[v71].UnitsExp;
        v143 = v78;
        v80 = *(__m128i *)&v58[v71].PhysicalMin;
        v144 = v79;
        v146 = *(_QWORD *)&v58[v71].NotRange.DesignatorIndex;
        v145 = v80;
        RIMRetrieveNormalizationRange(v142, UsageMin, v75, (__int64)&v142, (_QWORD *)(v12 + v76 + 36));
        LODWORD(v137) = (_DWORD)v137 + 1;
        if ( v58[v71].Range.UsageMin == 48 && v58[v71].UsagePage == 1 )
        {
          v81 = *(__m128i *)&v58[v71].PhysicalMin;
          v138 = v71;
          v82 = *(_OWORD *)&v58[v71].UsagePage;
          v83 = *(_OWORD *)&v58[v71].HasNull;
          v84 = *(_OWORD *)&v58[v71].UnitsExp;
          v146 = *(_QWORD *)&v58[v71].NotRange.DesignatorIndex;
          v142 = v82;
          v143 = v83;
          v144 = v84;
          v145 = v81;
          *(_DWORD *)(v12 + 148) = RIMComputeSpecificHighMetricValue(
                                     _mm_cvtsi128_si32(_mm_srli_si128(v81, 4)) - _mm_cvtsi128_si32(v81),
                                     (__int64)&v142)
                                 + 1;
          *(_DWORD *)(v12 + 124) = v58[v71].LogicalMin;
          *(_DWORD *)(v12 + 132) = v58[v71].LogicalMax + 1;
        }
        if ( v58[v71].Range.UsageMin == 49 && v58[v71].UsagePage == 1 )
        {
          v85 = *(__m128i *)&v58[v71].PhysicalMin;
          v139 = v71;
          v86 = *(_OWORD *)&v58[v71].UsagePage;
          v87 = *(_OWORD *)&v58[v71].HasNull;
          v88 = *(_OWORD *)&v58[v71].UnitsExp;
          v146 = *(_QWORD *)&v58[v71].NotRange.DesignatorIndex;
          v142 = v86;
          v143 = v87;
          v144 = v88;
          v145 = v85;
          *(_DWORD *)(v12 + 152) = RIMComputeSpecificHighMetricValue(
                                     _mm_cvtsi128_si32(_mm_srli_si128(v85, 4)) - _mm_cvtsi128_si32(v85),
                                     (__int64)&v142)
                                 + 1;
          *(_DWORD *)(v12 + 128) = v58[v71].LogicalMin;
          *(_DWORD *)(v12 + 136) = v58[v71].LogicalMax + 1;
        }
        RIMCheckPressureUsageStatus(v136, v12, v58[v71].UsagePage, v58[v71].Range.UsageMin, v132);
      }
      else
      {
        v89 = 1;
      }
      v70 = (unsigned int)v137;
      v71 += v89;
      v64 = (unsigned int)v135;
    }
    *(_DWORD *)(v12 + 788) = v70;
    v41 = 0;
    if ( v40 < 0 )
    {
LABEL_165:
      GreDeleteFastMutex((char *)v58);
      goto LABEL_166;
    }
    if ( v138 == -1 || v139 == -1 )
    {
      if ( (unsigned int)dword_1402ACF70 <= 5 || !tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
      {
        goto LABEL_161;
      }
      v113 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)&v133.Length = L"coordinate usage missing";
      v131 = *(const WCHAR **)(a2 + 200);
      v109 = RimDeviceTypeToRimInputTypeString(a2, v113);
    }
    else
    {
      if ( v58[v138].LogicalMax != v58[v138].LogicalMin && v58[v139].LogicalMax != v58[v139].LogicalMin )
      {
        v90 = *(_DWORD *)(v12 + 24);
        v91 = v140;
        if ( v90 == 7 )
        {
          v103 = *(_QWORD *)v131;
          LODWORD(v133.Buffer) = *((_DWORD *)v131 + 2);
          *(_QWORD *)&v133.Length = v103;
          if ( (int)RIMApiSetValidateDeviceSignature(v141, v130, PreparsedData, v140, v12, (__int64 *)&v133) < 0 )
          {
            v40 = -1073741668;
            if ( (unsigned int)dword_1402ACF70 <= 5 || !tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
            {
              goto LABEL_154;
            }
            goto LABEL_153;
          }
        }
        else if ( v90 != 6 && v140->Usage == 4 )
        {
          v92 = *(_QWORD *)v131;
          LODWORD(v133.Buffer) = *((_DWORD *)v131 + 2);
          *(_QWORD *)&v133.Length = v92;
          if ( (int)RIMApiSetValidateDeviceSignature(v141, v130, PreparsedData, v140, v12, (__int64 *)&v133) < 0 )
          {
            v40 = -1073741668;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
            {
              v93 = 1LL;
              if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
              {
                LOBYTE(v41) = 1;
              }
            }
            v94 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( (_BYTE)v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v95 = W32GetUserSessionState(WPP_GLOBAL_Control, v93, v72);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v41,
                v94,
                *(void **)(v95 + 20520),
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
            v104 = *(_DWORD *)(a2 + 48);
            *(_QWORD *)&v133.Length = L"Failed to validate device signature";
            v131 = *(const WCHAR **)(a2 + 200);
            v130 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v104);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
              v105,
              byte_140287B4E,
              v106,
              v107,
              (const WCHAR **)&v130,
              &v131,
              (const WCHAR **)&v133);
LABEL_154:
            v41 = 0;
            goto LABEL_165;
          }
          v96 = *(_DWORD *)(v12 + 368);
          if ( (v96 & 0x100) == 0 )
          {
            *(_DWORD *)(v12 + 368) = v96 & 0xFFFFFF7F;
          }
        }
        RIMPopulateExtendedPointerDeviceProperties(a2, v12, v72);
        v97 = PreparsedData;
        v40 = RIMGetDeviceButtons(v136, v12, PreparsedData, v91);
        if ( v40 >= 0 )
        {
          if ( *(_DWORD *)(v12 + 24) != 7 )
          {
            v133 = *(UNICODE_STRING *)(a2 + 192);
            ApiSetRetrieveCalibrationData(v12, (__int128 *)&v133, v98, v99);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            v98 = 1LL;
            if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
            {
              LOBYTE(v41) = 1;
            }
          }
          v100 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v101 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v98);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v41,
              v100,
              *(void **)(v101 + 20520),
              3u,
              1u,
              0x12u,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
          }
          v97 = PreparsedData;
        }
        v41 = 1;
        if ( v91->UsagePage == 13
          && v91->Usage == 2
          && RIMIsInputUsagePresent(v97, 2LL, 0x5Bu)
          && RIMIsInputUsagePresent(v97, v102, 0x91u) )
        {
          *(_DWORD *)(v12 + 368) |= 0x8000u;
        }
        goto LABEL_165;
      }
      if ( (unsigned int)dword_1402ACF70 <= 5 || !tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
      {
LABEL_161:
        v40 = -1073741668;
        goto LABEL_165;
      }
      v108 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)&v133.Length = L"coordinate range invalid";
      v131 = *(const WCHAR **)(a2 + 200);
      v109 = RimDeviceTypeToRimInputTypeString(a2, v108);
    }
    v130 = (_FILE_OBJECT *)v109;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v110,
      byte_140287B4E,
      v111,
      v112,
      (const WCHAR **)&v130,
      &v131,
      (const WCHAR **)&v133);
    goto LABEL_161;
  }
  v41 = 0;
  if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
  {
    v42 = *(_DWORD *)(a2 + 48);
    *(_QWORD *)&v133.Length = L"Coordinate usage missing";
    v131 = *(const WCHAR **)(a2 + 200);
    v130 = (_FILE_OBJECT *)RimDeviceTypeToRimInputTypeString(a2, v42);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v43,
      byte_140287B4E,
      v44,
      v45,
      (const WCHAR **)&v130,
      &v131,
      (const WCHAR **)&v133);
  }
LABEL_166:
  if ( v40 < 0 )
  {
    goto LABEL_64;
  }
  if ( *(_DWORD *)(v12 + 24) == 7 )
  {
    v40 = RIMValidatePTPProperties(v129, (_DWORD *)v12, v39);
    if ( v40 < 0 )
    {
      goto LABEL_64;
    }
  }
  v114 = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 184) |= 0x80u;
  *(_DWORD *)(a2 + 80) = v114 ^ (v114 ^ v41) & 1;
  if ( (unsigned int)(*(_DWORD *)(v12 + 24) - 1) <= 3 )
  {
    v115 = v136;
    *(_DWORD *)(v136 + 720) += *(_DWORD *)(v12 + 784);
    *(_DWORD *)(v12 + 368) |= 0x400u;
    if ( *(_DWORD *)(v115 + 720) > 0xA00u )
    {
      v129 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 865);
    }
  }
  *(_DWORD *)(v12 + 808) = 100;
  v116 = ((unsigned __int64)(100 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v117 = (__int64 *)(v12 + 928);
  *(_QWORD *)(v12 + 816) = (v116 + ((unsigned __int64)(100 * gliQpcFreq.QuadPart - v116) >> 1)) >> 9;
  v118 = v136;
  *(_QWORD *)(a2 + 480) = v12;
  v119 = v118 + 432;
  *(_QWORD *)(v12 + 16) = a2;
  v120 = *(__int64 ***)(v119 + 8);
  if ( *v120 != (__int64 *)v119 )
  {
    __fastfail(3u);
  }
  *v117 = v119;
  *(_QWORD *)(v12 + 936) = v120;
  *v120 = v117;
  *(_QWORD *)(v119 + 8) = v117;
  v121 = v141;
  *(_QWORD *)(v12 + 800) = -1LL;
  if ( !(unsigned int)RIMGetDeviceParent(v121, a2, v39) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v124 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v124 = 0;
    }
    v125 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v124 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v126 = W32GetUserSessionState(WPP_GLOBAL_Control, v122, v123);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v124,
        v125,
        *(void **)(v126 + 20520),
        3u,
        1u,
        0x13u,
        &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
    }
  }
  return (unsigned int)v40;
}
