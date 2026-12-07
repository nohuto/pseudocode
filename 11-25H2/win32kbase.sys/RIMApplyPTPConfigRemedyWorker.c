/*
 * XREFs of RIMApplyPTPConfigRemedyWorker
 * Callers:
 *     rimInputApc
 * Callees:
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsPTPInputEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMConfigurePointerDevice
 *     RIMFindSiblingPointerDeviceForMouse
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

char __fastcall RIMApplyPTPConfigRemedyWorker(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v5; // rax
  __int64 v6; // rdx
  char v7; // si
  char v8; // r14
  int v9; // ebx
  __int64 UserSessionState; // rax
  unsigned int v11; // ecx
  __int64 v12; // rdx
  unsigned __int8 v13; // si
  char v14; // bl
  char v15; // r14
  __int64 v16; // rax
  __int64 *v17; // rsi
  __int64 v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // ecx
  __int64 v23; // rcx
  unsigned __int16 *v24; // r8
  __int64 v25; // r9
  char v26; // r14
  char v27; // r15
  int v28; // ebx
  __int64 v29; // rax
  __int64 v31; // [rsp+50h] [rbp-39h]
  PVOID Object; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int16 *v33[3]; // [rsp+68h] [rbp-21h] BYREF
  _OWORD v34[2]; // [rsp+80h] [rbp-9h] BYREF
  int v35; // [rsp+A0h] [rbp+17h]

  LODWORD(v5) = IsPTPInputEnabled(a1, a2, a3);
  if ( (_DWORD)v5 && (*(_DWORD *)(a2 + 168) & 0x10000000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = *(unsigned __int8 *)(a2 + 190);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0xCu,
        &WPP_7feda21c293d34506eb30305bf17985f_Traceguids,
        a1,
        a2,
        v9);
    }
    v11 = *(_DWORD *)(a2 + 2332);
    v12 = v11 / 0x19;
    LOBYTE(v5) = 25 * v12;
    if ( v11 % 0x19 == 1
      && (LOBYTE(v5) = *(_BYTE *)(a2 + 190),
          v13 = (_BYTE)v5 + 1,
          *(_BYTE *)(a2 + 190) = (_BYTE)v5 + 1,
          (unsigned __int8)v5 < 0x14u) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        LODWORD(v31) = v13;
        WPP_RECORDER_AND_TRACE_SF_qqd(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 20520),
          4u,
          1u,
          0xDu,
          &WPP_7feda21c293d34506eb30305bf17985f_Traceguids,
          a1,
          a2,
          v31);
      }
      Object = 0LL;
      LOBYTE(v5) = RIMFindSiblingPointerDeviceForMouse(a2, &Object);
      v17 = (__int64 *)Object;
      if ( Object )
      {
        v18 = *((_QWORD *)Object + 49);
        RIMLockExclusive((PULONG_PTR)(v18 + 104));
        if ( *(_BYTE *)(a2 + 190) == 1
          && (unsigned int)dword_1402ADFA8 > 5
          && tlgKeywordOn((__int64)&dword_1402ADFA8, 0x800000000000LL) )
        {
          Object = v17 + 33;
          v33[0] = (unsigned __int16 *)(a2 + 192);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>>(
            v19,
            byte_14028B3C9,
            v20,
            v21,
            v33,
            (unsigned __int16 **)&Object);
        }
        RIMConfigurePointerDevice(v18, (__int64)(v17 + 9), v17[67]);
        if ( !v17[69] )
        {
          LODWORD(Object) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 162);
        }
        RIMApiSetSetUserPTPEnabledPreference((__int64)(v17 + 9), v17[67], v18);
        RIMUnlockExclusive((unsigned __int64 *)(v18 + 104));
LABEL_41:
        LOBYTE(v5) = ObfDereferenceObject(v17);
      }
    }
    else if ( *(_BYTE *)(a2 + 190) >= 0x14u )
    {
      v22 = dword_1402ADFA8;
      v17 = 0LL;
      Object = 0LL;
      if ( dword_1402ADFA8 )
      {
        RIMFindSiblingPointerDeviceForMouse(a2, &Object);
        v22 = dword_1402ADFA8;
        v17 = (__int64 *)Object;
      }
      v35 = *(_DWORD *)L">";
      v33[2] = (unsigned __int16 *)v34;
      v33[1] = (unsigned __int16 *)2359330;
      v34[0] = *(_OWORD *)L"<Unknown sibling>";
      v34[1] = *(_OWORD *)L" sibling>";
      if ( v22 > 5 && tlgKeywordOn((__int64)&dword_1402ADFA8, 0x800000000000LL) )
      {
        v33[0] = v24;
        Object = (PVOID)(a2 + 192);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>>(
          v23,
          byte_14028B40C,
          (__int64)v24,
          v25,
          (unsigned __int16 **)&Object,
          v33);
      }
      *(_DWORD *)(a2 + 168) &= ~0x10000000u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v26 = 0;
      }
      v5 = &WPP_RECORDER_INITIALIZED;
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = *(unsigned __int8 *)(a2 + 190);
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        LODWORD(v31) = v28;
        LOBYTE(v5) = WPP_RECORDER_AND_TRACE_SF_qqd(
                       WPP_GLOBAL_Control->Logger,
                       v26,
                       v27,
                       *(void **)(v29 + 20520),
                       4u,
                       1u,
                       0xEu,
                       &WPP_7feda21c293d34506eb30305bf17985f_Traceguids,
                       a1,
                       a2,
                       v31);
      }
      if ( v17 )
      {
        goto LABEL_41;
      }
    }
  }
  return (char)v5;
}
