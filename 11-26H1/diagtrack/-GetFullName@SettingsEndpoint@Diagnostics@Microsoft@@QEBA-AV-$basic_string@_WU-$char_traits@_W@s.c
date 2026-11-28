/*
 * XREFs of ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CAD34
 * Callers:
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x1800173A4 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_9_::_lambda_1_::operator() @ 0x1800CA2C4 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_9_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_3_::_lambda_2_::operator() @ 0x18010AE24 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_3_--_lambda_2_--operator().c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18017B248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800CAAAC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800CADEC (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800CB144 (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800CB2A0 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800CB3FC (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetFullName(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rdx
  _BYTE v9[16]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v10[136]; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v11[112]; // [rsp+C8h] [rbp-70h] BYREF

  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(v9);
  v4 = a1 + 13;
  if ( a1[16] > 7uLL )
    v4 = (_QWORD *)a1[13];
  v5 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v10, v4, a1[15]);
  v6 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v5, (__int64)L".");
  v7 = a1 + 17;
  if ( a1[20] > 7uLL )
    v7 = (_QWORD *)a1[17];
  std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v6, v7, a1[19]);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(v9, a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(v11);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v11);
  return a2;
}
