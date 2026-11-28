/*
 * XREFs of ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C604C
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5D3C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180257064 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1800C6160 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // ebp
  __int16 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  __int16 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rax
  __int16 *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int16 *v17; // rax
  _WORD Src[24]; // [rsp+30h] [rbp-148h] BYREF
  _WORD v20[120]; // [rsp+60h] [rbp-118h] BYREF

  memset_0(v20, 0, 0xE8uLL);
  RtlGetVersionResource(&_ImageBase, 0LL, 2u, (struct _RTL_VERSION_RESOURCE *)v20);
  v2 = v20[0];
  v3 = v20[1];
  v4 = v20[2];
  v5 = v20[3];
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, v2);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, L".", v7, v8);
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, v3);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, L".", v11, v12);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, v4);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, L".", v15, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(v17, v5);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a1, (__int64)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a1;
}
