/*
 * XREFs of ??1CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA@XZ
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 */

void __fastcall BlackScreenDiagnostics::CWatsonErrorReporting::~CWatsonErrorReporting(
        BlackScreenDiagnostics::CWatsonErrorReporting *this,
        __int64 a2,
        __int64 a3)
{
  void *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8

  v4 = *(void **)this;
  if ( v4 && *((_BYTE *)this + 8) )
  {
    WerReportCloseHandle(v4);
  }
  std::wstring::~wstring((__int64)this + 80, a2, a3);
  std::wstring::~wstring((__int64)this + 48, v5, v6);
  std::wstring::~wstring((__int64)this + 16, v7, v8);
}
