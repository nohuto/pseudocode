/*
 * XREFs of ??1CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA@XZ
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall BlackScreenDiagnostics::CWatsonErrorReporting::~CWatsonErrorReporting(
        BlackScreenDiagnostics::CWatsonErrorReporting *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 && *((_BYTE *)this + 8) )
  {
    WerReportCloseHandle(v2);
  }
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
