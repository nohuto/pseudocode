/*
 * XREFs of ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180303C48
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180171EBC (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x180302558 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1803036A8 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180307494 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180307764 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18030ADA0 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::Exec(__int64 a1)
{
  _QWORD *v1; // r11
  _QWORD *v2; // r10
  __int128 v3; // xmm6
  int v4; // eax
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-48h]
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 40);
  v4 = sqlite3_exec(*v2, *v1, 0LL, 0LL, 0LL);
  v7 = v3;
  result = Microsoft::Diagnostics::VerifySqlCall(v4, &v7);
  if ( (int)result < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      731LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      v6);
  return result;
}
