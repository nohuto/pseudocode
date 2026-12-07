/*
 * XREFs of ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 * Callers:
 *     ??1CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA@XZ
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 *     BlackScreenDiagnostics::GetCurrentProcessVersionInfo
 * Callees:
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 */

void __fastcall std::wstring::~wstring(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx

  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(a1, a2, a3) )
  {
    std::wstring::_Deallocate_for_capacity(v4, *(char **)v4, *(_QWORD *)(v4 + 24));
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  *(_QWORD *)(a1 + 24) = 7LL;
}
