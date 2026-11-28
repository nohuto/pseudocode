/*
 * XREFs of ?SetAgentContainerTelemetryId@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1802342A0
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000388C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180021FA8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180021FA8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B7BC (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801942B0 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z @ 0x180232650 (-GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SetAgentContainerTelemetryId(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int ContainerTelemetryId; // eax
  unsigned int v7; // ebx
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-54h] BYREF
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF
  __int128 v15; // [rsp+50h] [rbp-38h] BYREF
  struct _GUID v16; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12 = 0;
  v16 = *(struct _GUID *)&off_18039A7B0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16, (__int64)&v12) )
    goto LABEL_6;
  v16 = GUID_NULL;
  v14 = *Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString((__int64)a2, &v15);
  v3 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v14, &v16, 0);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  ContainerTelemetryId = Microsoft::Diagnostics::Utils::Container::GetContainerTelemetryId(&v16, &v12);
  v7 = ContainerTelemetryId;
  if ( ContainerTelemetryId >= 0 )
  {
LABEL_6:
    *((_DWORD *)a2 + 62) = v12;
    if ( (unsigned int)dword_1804643B0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x8000LL) )
      {
        v13[0] = v8;
        std::wstring::operator std::wstring_view((__int64)a2 + 168);
        std::wstring::operator std::wstring_view(v9);
        *(_QWORD *)&v16.Data1 = v14;
        *(_WORD *)v16.Data4 = 2 * WORD4(v15);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
          v14,
          (__int64)&unk_1803FC773,
          v10,
          v11,
          (__int64 *)&v16,
          (__int64)v13);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)ContainerTelemetryId);
    return v7;
  }
}
