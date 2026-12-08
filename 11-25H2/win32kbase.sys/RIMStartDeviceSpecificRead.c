/*
 * XREFs of RIMStartDeviceSpecificRead
 * Callers:
 *     rimDoRimDevChangeAsyncWorkItem
 *     rimInputApc
 *     rimIssueReads
 *     rimOnPnpArrived
 *     RIMOnPnpNotification
 *     rimProcessDeviceBufferAndStartRead
 *     rimStartDeviceReadIfAllowed
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?StartDeviceRead@RIM@InputTraceLogging@@SAXPEBURIMDEV@@J@Z
 *     _tlgKeywordOn
 *     EtwTraceStartInputDeviceRead
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RimDeviceTypeToRimInputTypeString
 *     rimIsHidInputDevice
 *     RIMStartDeviceRead
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall RIMStartDeviceSpecificRead(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rax
  ULONG v8; // r14d
  void *v9; // rsi
  void *v10; // rcx
  __int64 v11; // rdx
  int v12; // edi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int8 v19; // cl
  char v20; // si
  char v21; // r14
  __int64 UserSessionState; // rax
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // si
  char v28; // r14
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // [rsp+A8h] [rbp+48h] BYREF
  const WCHAR *v39; // [rsp+B0h] [rbp+50h] BYREF
  const WCHAR *v40; // [rsp+B8h] [rbp+58h] BYREF

  v4 = a1;
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
  {
    v38 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x80u) != 0 )
  {
    LOBYTE(a1) = *(_BYTE *)(a2 + 48);
    v12 = -1073740682;
    EtwTraceStartInputDeviceRead(a1, -1073740682, a3);
    return (unsigned int)v12;
  }
  v5 = *(_DWORD *)(a2 + 48) == 3;
  *(_DWORD *)(a2 + 240) = -1073741823;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_DWORD *)(a2 + 136) = 0;
  *(_QWORD *)(a2 + 144) = 0LL;
  if ( v5 )
  {
    v38 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 76);
  }
  v6 = *(unsigned int *)(a2 + 48);
  v7 = 32 * (v6 + 4);
  if ( *(_QWORD *)(a2 + 208) )
  {
    if ( (_DWORD)v6 != 2 )
    {
      v8 = *(_DWORD *)(v7 + v4 + 24);
      v9 = (void *)(a2 + *(unsigned int *)(v7 + v4 + 20));
      goto LABEL_9;
    }
    if ( !*(_QWORD *)(a2 + 472) )
    {
      v38 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 90);
    }
    if ( (unsigned int)rimIsHidInputDevice(a2, *(_QWORD *)(a2 + 464)) )
    {
      v17 = *(_QWORD *)(a2 + 464);
      v9 = *(void **)(v17 + 24);
      v8 = 10 * *(unsigned __int16 *)(v17 + 44);
LABEL_9:
      v10 = *(void **)(a2 + 32);
      *(_DWORD *)(a2 + 168) |= 0x80u;
      v12 = RawInputManagerDeviceObjectReference(v10);
      if ( v12 >= 0 )
      {
        v13 = RIMStartDeviceRead((_IO_STATUS_BLOCK *)a2, v11, v9, v8);
        LOBYTE(v14) = *(_BYTE *)(a2 + 48);
        v12 = v13;
        EtwTraceStartInputDeviceRead(v14, v13, v15);
        InputTraceLogging::RIM::StartDeviceRead((const struct RIMDEV *)a2, v12);
        if ( v12 < 0 )
        {
          ObfDereferenceObject(*(PVOID *)(a2 + 32));
          if ( (v12 == -1073741670 || v12 == -1073741663 || v12 == -1073741801)
            && (v19 = *(_BYTE *)(a2 + 188), *(_BYTE *)(a2 + 188) = v19 + 1, v19 < 5u) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v20 = 0;
            }
            v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
              WPP_RECORDER_AND_TRACE_SF_qqd(
                WPP_GLOBAL_Control->Logger,
                v20,
                v21,
                *(void **)(UserSessionState + 20520),
                2u,
                1u,
                0xAu,
                &WPP_7bf7317fea8f3c0b82ba448ae30d594a_Traceguids,
                v4,
                a2,
                v12);
            }
            if ( (unsigned int)dword_1402ADEC8 > 5 && tlgKeywordOn((__int64)&dword_1402ADEC8, 0x400000000000LL) )
            {
              v23 = *(_DWORD *)(a2 + 48);
              v39 = *(const WCHAR **)(a2 + 200);
              v38 = v12;
              v40 = RimDeviceTypeToRimInputTypeString(a2, v23);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                v24,
                byte_140289C6B,
                v25,
                v26,
                &v40,
                &v39,
                (__int64)&v38);
            }
            *(_DWORD *)(a2 + 168) &= ~0x80u;
            ZwSetEvent(*(HANDLE *)(v4 + 344), 0LL);
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v27 = 0;
            }
            v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
              WPP_RECORDER_AND_TRACE_SF_qqd(
                WPP_GLOBAL_Control->Logger,
                v27,
                v28,
                *(void **)(v29 + 20520),
                2u,
                1u,
                0xBu,
                &WPP_7bf7317fea8f3c0b82ba448ae30d594a_Traceguids,
                v4,
                a2,
                v12);
            }
            if ( (unsigned int)dword_1402ADEC8 > 5 && tlgKeywordOn((__int64)&dword_1402ADEC8, 0x400000000000LL) )
            {
              v30 = *(_DWORD *)(a2 + 48);
              v39 = *(const WCHAR **)(a2 + 200);
              v38 = v12;
              v40 = RimDeviceTypeToRimInputTypeString(a2, v30);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                v31,
                byte_140289CC2,
                v32,
                v33,
                &v40,
                &v39,
                (__int64)&v38);
            }
          }
        }
        else if ( (*(_DWORD *)(a2 + 168) & 0x100) != 0 )
        {
          if ( (unsigned int)dword_1402ADEC8 > 5 && tlgKeywordOn((__int64)&dword_1402ADEC8, 0x400000000000LL) )
          {
            v34 = *(_DWORD *)(a2 + 48);
            v39 = *(const WCHAR **)(a2 + 200);
            v38 = v12;
            v40 = RimDeviceTypeToRimInputTypeString(a2, v34);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              v35,
              byte_140289D11,
              v36,
              v37,
              &v40,
              &v39,
              (__int64)&v38);
          }
          *(_DWORD *)(a2 + 168) &= ~0x100u;
        }
      }
      return (unsigned int)v12;
    }
    if ( (*(_DWORD *)(a2 + 168) & 0x10000) == 0 )
    {
      v38 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 97);
    }
  }
  return 0LL;
}
