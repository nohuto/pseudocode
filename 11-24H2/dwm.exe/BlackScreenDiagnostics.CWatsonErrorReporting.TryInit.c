/*
 * XREFs of ?TryInit@CWatsonErrorReporting@BlackScreenDiagnostics@@AEAA_NXZ
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 *     ?SetReportParameter@CWatsonErrorReporting@BlackScreenDiagnostics@@QEAAXKPEBG@Z
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEAG_K_K@Z
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(HREPORT *phReportHandle)
{
  HREPORT v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  const WCHAR *v6; // rcx
  _WER_REPORT_INFORMATION pReportInformation; // [rsp+20h] [rbp-8B8h] BYREF

  if ( !*phReportHandle )
  {
    if ( !*((_BYTE *)phReportHandle + 8) )
    {
      return 0;
    }
    memset_0(&pReportInformation, 0, sizeof(pReportInformation));
    v3 = phReportHandle[8];
    pReportInformation.dwSize = 2208;
    std::wstring::copy(
      (__int64)(phReportHandle + 6),
      (__int64)pReportInformation.wzFriendlyEventName,
      (unsigned __int64)v3);
    std::wstring::copy(
      (__int64)(phReportHandle + 10),
      (__int64)pReportInformation.wzDescription,
      (unsigned __int64)phReportHandle[12]);
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
           (__int64)(phReportHandle + 2),
           v4,
           v5) )
    {
      v6 = *(const WCHAR **)v6;
    }
    if ( WerReportCreate(v6, WerReportCritical, &pReportInformation, phReportHandle) < 0 )
    {
      *phReportHandle = 0LL;
    }
  }
  return *phReportHandle != 0LL;
}
