/*
 * XREFs of RIMGetMaxCountFeatureDetails
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??0RimTelemetryScopedIoctlObserver@@QEAA@PEBDQEAURIMDEV@@PEAJK@Z
 *     ?GetMaxCount@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     GreDeleteFastMutex
 *     memset
 *     RIMGetFeatureReport
 *     rimSleep
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMGetMaxCountFeatureDetails(
        struct RIMDEV *a1,
        __int64 a2,
        __int64 a3,
        _HIDP_PREPARSED_DATA *a4,
        _WORD *a5,
        _DEVICE_OBJECT *a6,
        _FILE_OBJECT *a7)
{
  char v9; // di
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  LARGE_INTEGER *v13; // r14
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // bl
  char v18; // di
  __int64 UserSessionState; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // ebx
  char v24; // di
  char v25; // r12
  __int64 v26; // rax
  ULONG v27; // edi
  int v28; // ebx
  ULONG v29; // ebx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r8
  const WCHAR *v33; // r12
  unsigned int *v34; // rdi
  __int64 v35; // rdx
  __int64 v36; // r8
  unsigned int v37; // ecx
  char v38; // di
  char v39; // si
  __int64 v40; // rax
  char v41; // si
  __int64 v42; // rax
  __int64 v44; // [rsp+40h] [rbp-C0h]
  int SpecificValueCaps; // [rsp+60h] [rbp-A0h] BYREF
  ULONG UsageValue; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v47; // [rsp+68h] [rbp-98h] BYREF
  USHORT ValueCapsLength[2]; // [rsp+70h] [rbp-90h] BYREF
  ULONG v49; // [rsp+74h] [rbp-8Ch] BYREF
  struct RIMDEV *v50; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 QuadPart; // [rsp+90h] [rbp-70h] BYREF
  PHIDP_PREPARSED_DATA v54; // [rsp+98h] [rbp-68h]
  __int64 v55; // [rsp+A0h] [rbp-60h]
  _QWORD v56[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v57; // [rsp+C0h] [rbp-40h]
  int *v58; // [rsp+C8h] [rbp-38h]
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+D0h] [rbp-30h] BYREF

  v55 = a2;
  v51 = (const WCHAR *)a3;
  v50 = a1;
  v54 = a4;
  v52 = (__int64)a6;
  memset(&ValueCaps, 0, sizeof(ValueCaps));
  v9 = 1;
  ValueCapsLength[0] = 1;
  SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Feature, 0xDu, 0, 0x55u, &ValueCaps, ValueCapsLength, a4);
  v10 = SpecificValueCaps;
  if ( SpecificValueCaps < 0 )
  {
    return v10;
  }
  v13 = (LARGE_INTEGER *)Win32AllocPoolZInitImpl(64LL, (unsigned __int16)a5[4], 1768321874LL);
  if ( v13 )
  {
    v14 = 2;
    if ( *(_DWORD *)(a3 + 24) == 7 )
    {
      v14 = 10;
    }
    UsageValue = 0;
    v49 = v14;
    LODWORD(v47) = 0;
    QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
    while ( 1 )
    {
      InputTraceLogging::RIM::GetMaxCount(v50);
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(UserSessionState + 20520),
          4u,
          1u,
          0x1Fu,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
          v50);
      }
      RimTelemetryScopedIoctlObserver::RimTelemetryScopedIoctlObserver(
        (RimTelemetryScopedIoctlObserver *)v56,
        "GetMaxCountFeature::GetFeatureReport",
        v50,
        &SpecificValueCaps,
        0);
      SpecificValueCaps = RIMGetFeatureReport(v13, a5[4], ValueCaps.ReportID, (_DEVICE_OBJECT *)v52, a7);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      RimTelemetry::LogBlockingIoControlRequest(
        (const char *)v56[2],
        (struct RIMDEV *const)v56[1],
        (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v56[0])) / gliQpcFreq.QuadPart,
        *v58,
        v57);
      v23 = SpecificValueCaps;
      if ( !SpecificValueCaps
        || SpecificValueCaps == -1073741667
        || SpecificValueCaps == -1073741810
        || SpecificValueCaps == 1167
        || SpecificValueCaps == 433 )
      {
        break;
      }
      UsageValue = SpecificValueCaps;
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
        LODWORD(v44) = v23;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 20520),
          3u,
          1u,
          0x20u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
          v44);
      }
      v27 = v49;
      v28 = v47;
      if ( (unsigned int)v47 < v49 - 1 )
      {
        rimSleep();
      }
      v29 = v28 + 1;
      LODWORD(v47) = v29;
      if ( v29 >= v27 )
      {
        goto LABEL_32;
      }
    }
    v29 = v47;
LABEL_32:
    KeQueryPerformanceCounter(0LL);
    if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
    {
      v32 = v30 - QuadPart;
      v33 = v51;
      v49 = UsageValue;
      UsageValue = SpecificValueCaps;
      v52 = v29 + 1;
      QuadPart = (unsigned __int64)(1000 * v32) / gliQpcFreq.QuadPart;
      v51 = (const WCHAR *)*((_QWORD *)v51 + 49);
      v50 = (struct RIMDEV *)*((int *)v33 + 243);
      v47 = *((int *)v33 + 6);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v52,
        byte_140287AA2,
        v32,
        v31,
        (__int64)&v47,
        (__int64)&v50,
        &v51,
        (__int64)&QuadPart,
        (__int64)&v52,
        (__int64)&UsageValue,
        (__int64)&v49);
    }
    else
    {
      v33 = v51;
    }
    if ( SpecificValueCaps )
    {
      SpecificValueCaps = -1073741668;
LABEL_66:
      GreDeleteFastMutex((char *)v13);
      return (unsigned int)SpecificValueCaps;
    }
    v34 = (unsigned int *)(v33 + 392);
    SpecificValueCaps = HidP_GetUsageValue(
                          HidP_Feature,
                          0xDu,
                          0,
                          0x55u,
                          (PULONG)v33 + 196,
                          v54,
                          (PCHAR)v13,
                          (unsigned __int16)a5[4]);
    v10 = SpecificValueCaps;
    if ( SpecificValueCaps >= 0 && (v37 = *v34) != 0 )
    {
      if ( v37 > 0x100 )
      {
LABEL_43:
        v10 = -1073741668;
        SpecificValueCaps = -1073741668;
        goto LABEL_65;
      }
      if ( *a5 == 5 )
      {
        *v34 = v37 + 1;
      }
      else if ( *(_DWORD *)(v55 + 720) + v37 > 0xA00 )
      {
        goto LABEL_43;
      }
    }
    else
    {
      v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v35, v36);
        LODWORD(v44) = v10;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v38,
          v39,
          *(void **)(v40 + 20520),
          3u,
          1u,
          0x21u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
          v44);
      }
      v10 = -1073741668;
      SpecificValueCaps = -1073741668;
    }
    if ( (v10 & 0x80000000) == 0 && *a5 == 5 )
    {
      UsageValue = 0;
      *((_DWORD *)v33 + 243) = 3;
      SpecificValueCaps = HidP_GetUsageValue(
                            HidP_Feature,
                            0xDu,
                            0,
                            0x59u,
                            &UsageValue,
                            v54,
                            (PCHAR)v13,
                            (unsigned __int16)a5[4]);
      v10 = SpecificValueCaps;
      if ( SpecificValueCaps >= 0 )
      {
        *((_DWORD *)v33 + 243) = ((UsageValue & 1) != 0) + 1;
      }
    }
  }
  else
  {
    v10 = -1073741668;
    SpecificValueCaps = -1073741668;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v10;
    }
    v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v41,
      *(void **)(v42 + 20520),
      3u,
      1u,
      0x22u,
      &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
    v10 = SpecificValueCaps;
  }
LABEL_65:
  if ( v13 )
  {
    goto LABEL_66;
  }
  return v10;
}
