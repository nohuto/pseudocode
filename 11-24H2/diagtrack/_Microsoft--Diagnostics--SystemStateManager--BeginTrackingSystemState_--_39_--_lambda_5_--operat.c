/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator() @ 0x1801645A0
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5__void___cdecl(_RM_QUIET_MODE_DATA_const_&)_::operator() @ 0x1801FFF70 (wistd--__function--__func__Microsoft--Diagnostics--SystemStateManager--BeginTrackin_ea_1801FFF70.c)
 * Callees:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003A2A8 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180089264 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18012A1C8 (McTemplateU0zt_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180186AAC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1801883E0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801883E0.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        unsigned int *a2)
{
  char v3; // bl
  Microsoft::Diagnostics::SystemStateManager *v4; // r14
  int v5; // esi
  __int64 v6; // rax
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  const char *v15; // [rsp+20h] [rbp-78h]
  unsigned int v16; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v17[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v3 = 0;
    v16 = 0;
    v4 = *a1;
    *((_BYTE *)*a1 + 226) = *(_BYTE *)a2 & 1 | ((*a2 & 2) != 0
                                             || (*a2 & 4) != 0
                                             || (*a2 & 0x10) != 0
                                             || (*a2 & 0x20) != 0
                                             || (*a2 & 0x40) != 0);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v5 = *a2 & 1;
      v17[0] = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180475172];
      v6 = std::wstring::wstring((__int64)v18, v17);
      v3 = 1;
      v7 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
      McTemplateU0zt_EventWriteTransfer(v8, (__int64)&Service_OnBatterySaver, v7, v5);
    }
    if ( (v3 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    v9 = std::to_wstring((__int64)v17, *a2);
    v10 = std::operator+<wchar_t>(v18, L"SSM RmQuietMode update: ", v9);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v11, v10, &unk_180474C80);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v4);
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 1024LL) )
    {
      v16 = *a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v12,
        byte_1803FB066,
        v13,
        v14,
        (__int64)&v16);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x164,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Callback QuietMode",
      v15);
  }
}
