/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800047B4
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::CaptureState_::_57_::_lambda_2_::operator() @ 0x1801EC1C4 (_Microsoft--Diagnostics--LifetimeManager--CaptureState_--_57_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::SettingsManager::DoCaptureState_::_8_::_lambda_1_::operator() @ 0x18020633C (_Microsoft--Diagnostics--SettingsManager--DoCaptureState_--_8_--_lambda_1_--operator().c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1802769C0 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        const WCHAR **a7)
{
  const WCHAR *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  _BYTE v11[32]; // [rsp+30h] [rbp-41h] BYREF
  _DWORD *v12; // [rsp+50h] [rbp-21h]
  __int64 v13; // [rsp+58h] [rbp-19h]
  __int64 v14; // [rsp+60h] [rbp-11h]
  _DWORD v15[2]; // [rsp+68h] [rbp-9h] BYREF
  _DWORD *v16; // [rsp+70h] [rbp-1h]
  __int64 v17; // [rsp+78h] [rbp+7h]
  __int64 v18; // [rsp+80h] [rbp+Fh]
  _DWORD v19[2]; // [rsp+88h] [rbp+17h] BYREF
  const WCHAR *v20; // [rsp+90h] [rbp+1Fh]
  int v21; // [rsp+98h] [rbp+27h]
  int v22; // [rsp+9Ch] [rbp+2Bh]

  v7 = *a7;
  if ( *a7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v7 = &LocaleName;
    v9 = 2;
  }
  v21 = v9;
  v16 = v19;
  v20 = v7;
  v17 = 2LL;
  v13 = 2LL;
  v22 = 0;
  v18 = *a6;
  v19[0] = *((unsigned __int16 *)a6 + 4);
  v12 = v15;
  v19[1] = 0;
  v14 = *a5;
  v15[0] = *((unsigned __int16 *)a5 + 4);
  v15[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_1804643B0, a2, 0LL, 0LL, 7, v11);
}
