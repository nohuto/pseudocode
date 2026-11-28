/*
 * XREFs of ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180061E24
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4_::operator() @ 0x18026DEB4 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_42_--_lambda_4_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180061F40 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(__int64 a1, __int128 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int IsSignatureValid; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  void *v11; // rdx
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  char v14; // [rsp+50h] [rbp+10h] BYREF

  if ( !*(_BYTE *)(a1 + 523) )
  {
    v14 = 0;
    v12 = *a2;
    IsSignatureValid = Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(&v12, &v14);
    if ( IsSignatureValid >= 0 )
    {
      if ( (unsigned int)dword_1804643B0 <= 4 || !(unsigned __int8)tlgKeywordOn(&dword_1804643B0, 8LL) )
        return v14;
      v11 = &unk_180400E11;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF67,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)IsSignatureValid);
      if ( (unsigned int)dword_1804643B0 <= 2 || !(unsigned __int8)tlgKeywordOn(&dword_1804643B0, 8LL) )
        return v14;
      v11 = &unk_180400DC3;
    }
    *(_QWORD *)&v12 = *(_QWORD *)a2;
    WORD4(v12) = 2 * *((_WORD *)a2 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v8,
      (__int64)v11,
      v9,
      v10,
      (__int64 *)&v12);
    return v14;
  }
  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 8LL) )
    {
      *(_QWORD *)&v12 = *(_QWORD *)a2;
      WORD4(v12) = 2 * *((_WORD *)a2 + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v3,
        (__int64)&unk_180400E62,
        v4,
        v5,
        (__int64 *)&v12);
    }
  }
  return 1;
}
