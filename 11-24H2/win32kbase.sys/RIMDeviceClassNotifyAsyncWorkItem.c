/*
 * XREFs of RIMDeviceClassNotifyAsyncWorkItem
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@55555@Z
 *     ?RimDeviceClassNotification@RIM@InputTraceLogging@@SAXAEBU_GUID@@PEBU_UNICODE_STRING@@@Z
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCreateDev
 *     RimDeviceTypeToRimInputType
 *     RIMDoOnPnpNotification
 *     RIMFindInputDeviceForConfig
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimQueueRimDevChangeAsyncWorkItem
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     WPP_RECORDER_AND_TRACE_SF_Sdq
 */

__int64 __fastcall RIMDeviceClassNotifyAsyncWorkItem(__int64 a1)
{
  __int64 v1; // r13
  __int64 v2; // r8
  __int64 v3; // r15
  __int64 v5; // r9
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  int v8; // r12d
  char v9; // di
  char v10; // si
  const wchar_t *v11; // rbx
  __int64 UserSessionState; // rax
  const UNICODE_STRING *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  struct RIMDEV *i; // r10
  int v18; // eax
  BOOLEAN v19; // al
  char v20; // r12
  char v21; // r13
  const wchar_t *v22; // rsi
  __int64 v23; // rax
  bool v24; // cf
  __int64 v25; // r10
  __int64 v26; // rcx
  __int64 v27; // r9
  char v28; // di
  char v29; // si
  const wchar_t *v30; // rbx
  __int64 v31; // rax
  char v32; // di
  char v33; // si
  const wchar_t *v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  struct RIMDEV *v38; // rbx
  int v39; // r14d
  char v40; // di
  char v41; // si
  __int64 v42; // rax
  char v43; // bl
  char v44; // di
  __int64 v45; // rax
  __int64 v47; // [rsp+20h] [rbp-49h]
  __int64 v48; // [rsp+28h] [rbp-41h]
  __int64 v49; // [rsp+30h] [rbp-39h]
  __int64 v50; // [rsp+38h] [rbp-31h]
  __int64 v51; // [rsp+40h] [rbp-29h]
  int v52; // [rsp+60h] [rbp-9h] BYREF
  int v53; // [rsp+64h] [rbp-5h] BYREF
  struct RIMDEV *v54; // [rsp+68h] [rbp-1h] BYREF
  __int64 v55; // [rsp+70h] [rbp+7h] BYREF
  const WCHAR *v56; // [rsp+78h] [rbp+Fh] BYREF
  int v57; // [rsp+D0h] [rbp+67h] BYREF
  const UNICODE_STRING *v58; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v59; // [rsp+E0h] [rbp+77h] BYREF
  int v60; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(unsigned int *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v5 = 2LL;
  if ( (unsigned int)v1 > 2 )
  {
    v57 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 323);
    v2 = 0LL;
  }
  v6 = *(_QWORD **)(32 * (v1 + 4) + v3);
  v7 = *(_QWORD *)(a1 + 64) - *v6;
  if ( !v7 )
  {
    v7 = *(_QWORD *)(a1 + 72) - v6[1];
  }
  if ( v7 )
  {
    v57 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 325);
    v2 = 0LL;
  }
  v8 = -1073741823;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = *(const wchar_t **)(a1 + 48);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, 0LL);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x10u,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
      v11);
  }
  v13 = (const UNICODE_STRING *)(a1 + 40);
  v58 = (const UNICODE_STRING *)(a1 + 40);
  InputTraceLogging::RIM::RimDeviceClassNotification(
    (const struct _GUID *)(a1 + 80),
    (const struct _UNICODE_STRING *)(a1 + 40),
    v2,
    v5);
  v16 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v16 )
  {
    v16 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( !v16 )
  {
    for ( i = *(struct RIMDEV **)(v3 + 424); ; i = (struct RIMDEV *)*((_QWORD *)i + 5) )
    {
      v54 = i;
      if ( !i )
      {
        break;
      }
      v18 = *((_DWORD *)i + 42);
      if ( (v18 & 0x20) == 0 && (v18 & 0x2000) == 0 )
      {
        v19 = RtlEqualUnicodeString((PCUNICODE_STRING)(a1 + 40), (PCUNICODE_STRING)i + 12, 0);
        i = v54;
        if ( v19 )
        {
          if ( (*((_DWORD *)v54 + 46) & 0x20) != 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v20 = 0;
            }
            v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v22 = *(const wchar_t **)(a1 + 48);
              v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
              WPP_RECORDER_AND_TRACE_SF_Sdq(
                WPP_GLOBAL_Control->Logger,
                v20,
                v21,
                *(void **)(v23 + 20520),
                v47,
                v48,
                v49,
                v50,
                v22);
              i = v54;
            }
            if ( !*((_QWORD *)i + 29)
              && (unsigned int)dword_1402AD018 > 5
              && tlgKeywordOn((__int64)&dword_1402AD018, 0x400000000000LL) )
            {
              v57 = -__CFSHR__(*((_DWORD *)i + 42), 26);
              LODWORD(v58) = -__CFSHR__(*((_DWORD *)i + 42), 24);
              LODWORD(v59) = -__CFSHR__(*((_DWORD *)i + 42), 21);
              v60 = -__CFSHR__(*((_DWORD *)i + 42), 11);
              v24 = __CFSHR__(*((_DWORD *)i + 42), 8);
              v53 = 0;
              v52 = -v24;
              v55 = (unsigned int)RimDeviceTypeToRimInputType((__int64)i, *((_DWORD *)i + 12));
              v56 = *(const WCHAR **)(v25 + 200);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v26,
                byte_140288A5D,
                v55,
                v27,
                &v56,
                (__int64)&v55,
                (__int64)&v53,
                (__int64)&v52,
                (__int64)&v60,
                (__int64)&v59,
                (__int64)&v58,
                (__int64)&v57);
              i = v54;
            }
            if ( *((_DWORD *)i + 12) == 3 )
            {
              v57 = 0;
              LODWORD(v58) = 0;
              v59 = 0LL;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v28 = 0;
              }
              v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v30 = *(const wchar_t **)(a1 + 48);
                v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
                WPP_RECORDER_AND_TRACE_SF_S(
                  WPP_GLOBAL_Control->Logger,
                  v28,
                  v29,
                  *(void **)(v31 + 20520),
                  4u,
                  1u,
                  0x12u,
                  (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
                  v30);
                i = v54;
              }
              if ( !(unsigned int)RIMFindInputDeviceForConfig(*((_QWORD *)i + 58), v3, (__int64)i, &v57, &v58, &v59)
                || !v57 )
              {
                goto LABEL_78;
              }
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v32 = 0;
              }
              v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v34 = *(const wchar_t **)(a1 + 48);
                v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
                WPP_RECORDER_AND_TRACE_SF_S(
                  WPP_GLOBAL_Control->Logger,
                  v32,
                  v33,
                  *(void **)(v35 + 20520),
                  4u,
                  1u,
                  0x13u,
                  (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
                  v34);
                v8 = -1073741823;
              }
              else
              {
LABEL_78:
                v8 = -1073741823;
              }
            }
            else
            {
              v8 = -1073741823;
            }
            goto LABEL_80;
          }
          break;
        }
      }
    }
    if ( i )
    {
      RIMLockExclusive((PULONG_PTR)(v3 + 760));
      v38 = v54;
      if ( (*((_DWORD *)v54 + 42) & 0x400) == 0 )
      {
        v57 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 448);
        v38 = v54;
      }
      v39 = 0;
      if ( (*((_DWORD *)v38 + 46) & 1) != 0 )
      {
        if ( *((_QWORD *)v38 + 26) )
        {
          v57 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 464);
          v38 = v54;
        }
        if ( *((_QWORD *)v38 + 27) )
        {
          v57 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 465);
          v38 = v54;
        }
        if ( (*((_DWORD *)v38 + 42) & 0x80u) != 0 )
        {
          v57 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 466);
          v38 = v54;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v40 = 0;
        }
        v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v36, v37);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v40,
            v41,
            *(void **)(v42 + 20520),
            4u,
            1u,
            0x14u,
            (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
            v38);
        }
        v13 = v58;
      }
      else
      {
        if ( *((_QWORD *)v38 + 22) )
        {
          v57 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 458);
        }
        v39 = 1;
      }
      RIMUnlockExclusive((unsigned __int64 *)(v3 + 760));
      if ( v39 )
      {
        rimQueueRimDevChangeAsyncWorkItem((struct RawInputManagerObject *)v3, (__int64)v54, 3);
        RIMFreeDev((struct RawInputManagerObject *)v3, (struct _GUID *)v54);
      }
      v54 = 0LL;
    }
    v8 = RIMCreateDev((struct RawInputManagerObject *)v3, (unsigned int)v1, v13, 0LL, 0, 0LL, &v54);
    if ( v8 >= 0 )
    {
      *((_DWORD *)v54 + 42) |= 1u;
      v8 = RIMDoOnPnpNotification((struct RawInputManagerObject *)v3, (struct _GUID *)v54);
    }
  }
LABEL_80:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v43 = 0;
  }
  v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
    LODWORD(v51) = v8;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v43,
      v44,
      *(void **)(v45 + 20520),
      4u,
      1u,
      0x15u,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
      v51);
  }
  return (unsigned int)v8;
}
