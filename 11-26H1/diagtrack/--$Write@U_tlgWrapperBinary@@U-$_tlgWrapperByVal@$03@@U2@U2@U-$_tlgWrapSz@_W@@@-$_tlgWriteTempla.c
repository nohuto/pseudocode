/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@_W@@@Z @ 0x18009579C
 * Callers:
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x18009412C (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x18009424C (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x18009436C (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x180095CF4 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x180134E68 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1802D2890 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const wchar_t **a9)
{
  const wchar_t *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-79h] BYREF
  void *UserData; // [rsp+50h] [rbp-61h] BYREF
  int v15; // [rsp+58h] [rbp-59h]
  int v16; // [rsp+5Ch] [rbp-55h]
  unsigned __int8 *v17; // [rsp+60h] [rbp-51h]
  int v18; // [rsp+68h] [rbp-49h]
  int v19; // [rsp+6Ch] [rbp-45h]
  _DWORD *v20; // [rsp+70h] [rbp-41h]
  __int64 v21; // [rsp+78h] [rbp-39h]
  __int64 v22; // [rsp+80h] [rbp-31h]
  _DWORD v23[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v24; // [rsp+90h] [rbp-21h]
  __int64 v25; // [rsp+98h] [rbp-19h]
  __int64 v26; // [rsp+A0h] [rbp-11h]
  __int64 v27; // [rsp+A8h] [rbp-9h]
  __int64 v28; // [rsp+B0h] [rbp-1h]
  __int64 v29; // [rsp+B8h] [rbp+7h]
  const wchar_t *v30; // [rsp+C0h] [rbp+Fh]
  int v31; // [rsp+C8h] [rbp+17h]
  int v32; // [rsp+CCh] [rbp+1Bh]

  v9 = *a9;
  if ( *a9 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v9 = &Src;
    v11 = 2;
  }
  v31 = v11;
  v28 = a8;
  v26 = a7;
  v24 = a6;
  v20 = v23;
  v30 = v9;
  v21 = 2LL;
  v32 = 0;
  v29 = 4LL;
  v22 = *a5;
  v23[0] = *((unsigned __int16 *)a5 + 4);
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = off_1804793C0;
  v27 = 4LL;
  v25 = 4LL;
  v23[1] = 0;
  v15 = *(unsigned __int16 *)off_1804793C0;
  v18 = *(unsigned __int16 *)(a2 + 11);
  v17 = a2 + 11;
  v16 = 2;
  v19 = 1;
  return EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
