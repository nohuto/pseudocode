/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1___ @ 0x18025A7CC
 * Callers:
 *     _Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_1_::dtor$4 @ 0x18036DECC (_Microsoft--Diagnostics--AgentWatsonCrashManager--ExtractAndUploadWatsonCab_--_1_--dtor$4.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015EF40 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  int v4[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)a1);
    *(_QWORD *)v4 = v1;
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(v1 + 2 * v2) );
    *(_QWORD *)&v4[2] = v2;
    v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v4);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x141,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
        (const char *)(unsigned int)v3);
  }
}
