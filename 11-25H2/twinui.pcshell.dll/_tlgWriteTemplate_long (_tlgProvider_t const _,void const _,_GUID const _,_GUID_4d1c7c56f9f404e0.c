/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@4544@Z
 * Callers:
 *     ?StartActivity@PendingRequestExecuted@TouchKeyboardExperienceTelemetryLogger@@QEAAX_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0II@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-81h] BYREF
  __int64 v13; // [rsp+50h] [rbp-61h]
  int v14; // [rsp+58h] [rbp-59h]
  int v15; // [rsp+5Ch] [rbp-55h]
  __int64 v16; // [rsp+60h] [rbp-51h]
  int v17; // [rsp+68h] [rbp-49h]
  int v18; // [rsp+6Ch] [rbp-45h]
  __int64 v19; // [rsp+70h] [rbp-41h]
  int v20; // [rsp+78h] [rbp-39h]
  int v21; // [rsp+7Ch] [rbp-35h]
  __int64 v22; // [rsp+80h] [rbp-31h]
  int v23; // [rsp+88h] [rbp-29h]
  int v24; // [rsp+8Ch] [rbp-25h]
  __int64 v25; // [rsp+90h] [rbp-21h]
  int v26; // [rsp+98h] [rbp-19h]
  int v27; // [rsp+9Ch] [rbp-15h]
  __int64 v28; // [rsp+A0h] [rbp-11h]
  int v29; // [rsp+A8h] [rbp-9h]
  int v30; // [rsp+ACh] [rbp-5h]
  __int64 v31; // [rsp+B0h] [rbp-1h]
  int v32; // [rsp+B8h] [rbp+7h]
  int v33; // [rsp+BCh] [rbp+Bh]

  v33 = 0;
  v30 = 0;
  v27 = 0;
  v24 = 0;
  v21 = 0;
  v18 = 0;
  v15 = 0;
  v31 = a11;
  v28 = a10;
  v25 = a9;
  v22 = a8;
  v19 = a7;
  v16 = a6;
  v13 = a5;
  v32 = 4;
  v29 = 4;
  v26 = 1;
  v23 = 4;
  v20 = 1;
  v17 = 4;
  v14 = 8;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 9u, &v12);
}
