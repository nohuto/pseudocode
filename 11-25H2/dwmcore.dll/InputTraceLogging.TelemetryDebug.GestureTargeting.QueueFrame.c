/*
 * XREFs of ?QueueFrame@GestureTargeting@TelemetryDebug@InputTraceLogging@@SAXAEBUtagTELEMETRY_POINTER_FRAME_TIMES@@@Z
 * Callers:
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3333333333333333@Z
 *     ?IsVailContainer@@YA_NXZ
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::TelemetryDebug::GestureTargeting::QueueFrame(
        const struct tagTELEMETRY_POINTER_FRAME_TIMES *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r9
  const struct _tlgProvider_t *v4; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // [rsp+B0h] [rbp-80h] BYREF
  __int64 v10; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v11; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v12; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v13; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v14; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v15; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v16; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v17; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v18; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v19; // [rsp+100h] [rbp-30h] BYREF
  __int64 v20; // [rsp+108h] [rbp-28h] BYREF
  __int64 v21; // [rsp+110h] [rbp-20h] BYREF
  __int64 v22; // [rsp+118h] [rbp-18h] BYREF
  __int64 v23; // [rsp+138h] [rbp+8h] BYREF
  __int64 v24; // [rsp+140h] [rbp+10h] BYREF
  __int64 v25; // [rsp+148h] [rbp+18h] BYREF

  if ( IsVailContainer() )
  {
    v4 = InputTraceLogging::Provider();
    if ( *(_DWORD *)v4 > 7u && tlgKeywordOn((__int64)v4, 0x10000LL) )
    {
      v24 = *((_QWORD *)a1 + 15);
      v8 = *((_QWORD *)a1 + 17);
      v25 = *((_QWORD *)a1 + 14);
      v13 = *((_QWORD *)a1 + 13);
      v12 = *((_QWORD *)a1 + 12);
      v11 = *((_QWORD *)a1 + 11);
      v10 = *((_QWORD *)a1 + 10);
      v9 = *((_QWORD *)a1 + 9);
      v14 = *((_QWORD *)a1 + 8);
      v15 = *((_QWORD *)a1 + 7);
      v16 = *((_QWORD *)a1 + 6);
      v17 = *((_QWORD *)a1 + 5);
      v18 = *((_QWORD *)a1 + 4);
      v19 = *((_QWORD *)a1 + 3);
      v20 = *((_QWORD *)a1 + 2);
      v21 = *((_QWORD *)a1 + 1);
      v22 = *(_QWORD *)a1;
      v23 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v6,
        byte_1804164CC,
        v6,
        v7,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v9,
        (__int64)&v10,
        (__int64)&v11,
        (__int64)&v12,
        (__int64)&v13,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23);
    }
  }
  else
  {
    v2 = InputTraceLogging::Provider();
    if ( *(_DWORD *)v2 > 7u
      && (*((_DWORD *)v2 + 4) & 0x10000) != 0
      && (*((_QWORD *)v2 + 3) & 0x10000LL) == *((_QWORD *)v2 + 3) )
    {
      v23 = *((_QWORD *)a1 + 7);
      v24 = *((_QWORD *)a1 + 6);
      v25 = *((_QWORD *)a1 + 5);
      v9 = *((_QWORD *)a1 + 4);
      v10 = *((_QWORD *)a1 + 3);
      v11 = *((_QWORD *)a1 + 2);
      v12 = *((_QWORD *)a1 + 1);
      v13 = *(_QWORD *)a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        (__int64)v2,
        byte_18041669C,
        (__int64)v2,
        v3,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23);
    }
  }
}
