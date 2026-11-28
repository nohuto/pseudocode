/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1___ @ 0x18029CFC0
 * Callers:
 *     _Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_1_::dtor$4 @ 0x1803831B7 (_Microsoft--Diagnostics--AgentWatsonCrashManager--ExtractAndUploadWatsonCab_--_1_--dtor$4.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E990 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1___(
        __int64 a1)
{
  _QWORD *v1; // rcx
  int v2; // eax
  int v3[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(_QWORD **)a1;
    if ( v1[3] > 7uLL )
      v1 = (_QWORD *)*v1;
    *(_QWORD *)v3 = v1;
    v4 = std::_WChar_traits<wchar_t>::length((__int64)v1);
    v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)v3);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)v2);
  }
}
