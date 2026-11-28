/*
 * XREFs of _Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1_::operator() @ 0x18025C0E4
 * Callers:
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18025C370 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015FB80 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1_::operator()(
        __int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  int v4[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*a1);
  v2 = -1LL;
  *(_QWORD *)v4 = v1;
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
