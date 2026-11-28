/*
 * XREFs of ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x180186F94
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180171EBC (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180280104 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180307074 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x180168A90 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::SqlConnection **__fastcall std::make_unique<Microsoft::Diagnostics::SqlConnection,std::wstring &,Microsoft::Diagnostics::SqlConnection::Options &,0>(
        Microsoft::Diagnostics::SqlConnection **a1,
        __int64 a2,
        _BYTE *a3)
{
  __int128 v6; // rax
  Microsoft::Diagnostics::SqlConnection *v7; // r9
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  operator new(0x48uLL);
  *(_QWORD *)&v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  *((_QWORD *)&v6 + 1) = *(_QWORD *)(a2 + 16);
  v9 = v6;
  *a1 = Microsoft::Diagnostics::SqlConnection::SqlConnection(v7, &v9, a3);
  return a1;
}
