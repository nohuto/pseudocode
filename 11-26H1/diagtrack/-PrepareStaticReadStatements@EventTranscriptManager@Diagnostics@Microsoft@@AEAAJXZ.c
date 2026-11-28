/*
 * XREFs of ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1803286E4
 * Callers:
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180322054 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x180322C08 (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x180322EB0 (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803237A8 (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180323A84 (-FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UProducerDe.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180323CA4 (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ_JAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180323F40 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ_JAEAV-$basic_s.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18019315C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$?4U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801ABB40 (--$-4U-$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VSqliteSt.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E2AEC (-FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0EO@$$CBD$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0EO@$$CBD@Z @ 0x1802B6F48 (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ??1?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802B70EC (--1-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1803297D8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiAvailable; // eax
  unsigned int v3; // edi
  _QWORD *v5; // r14
  __int64 v6; // r10
  _QWORD *v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // r10
  char IsEnabled; // al
  _QWORD *v11; // rdx
  __int64 *v12; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // r10
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  _QWORD *v19; // rdi
  _QWORD *v20; // rax
  __int64 v21; // r10
  int v22; // eax
  unsigned int v23; // ebx
  int v24[4]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v25; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v28; // [rsp+78h] [rbp+10h] BYREF

  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  v3 = ApiAvailable;
  if ( ApiAvailable >= 0 )
  {
    if ( !*((_QWORD *)this + 326)
      || !*((_QWORD *)this + 327)
      || !*((_QWORD *)this + 328)
      || !*((_QWORD *)this + 329)
      || !*((_QWORD *)this + 330)
      || !*((_QWORD *)this + 331)
      || !*((_QWORD *)this + 333)
      || !*((_QWORD *)this + 334) )
    {
      Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements(this);
      v5 = (_QWORD *)*((_QWORD *)this + 312);
      v28 = operator new(0x30uLL);
      *(_QWORD *)v24 = "SELECT payload FROM events_persisted WHERE rowid = ?1;";
      *(_QWORD *)&v24[2] = 54LL;
      v25 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180488658, v26);
      v28 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v6, v5, (__int64)v24, &v25);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64)this + 2608,
        (__int64 *)&v28);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v28);
      v7 = (_QWORD *)*((_QWORD *)this + 312);
      v28 = operator new(0x30uLL);
      v8 = std::wstring::operator std::wstring_view(qword_180488658, v26);
      *(_QWORD *)v24 = "SELECT tag_id, tag_name, description FROM tag_descriptions WHERE locale_name = ?1 ORDER BY tag_name ASC;";
      *(_QWORD *)&v24[2] = 104LL;
      v25 = *(_OWORD *)v8;
      v28 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v9, v7, (__int64)v24, &v25);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64)this + 2616,
        (__int64 *)&v28);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v28);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
      v11 = (_QWORD *)*((_QWORD *)this + 312);
      if ( IsEnabled )
        v12 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
                (__int64 *)&v28,
                v11,
                (__int64)"SELECT producer_id, producer_id_name FROM producers ORDER BY producer_id ASC;");
      else
        v12 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
                (__int64 *)&v28,
                v11,
                (__int64)"SELECT producer_id, producer_id_text FROM producers ORDER BY producer_id ASC;");
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64)this + 2624,
        v12);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v28);
      v13 = (_QWORD *)*((_QWORD *)this + 312);
      v28 = operator new(0x30uLL);
      v14 = std::wstring::operator std::wstring_view(qword_180488658, v26);
      *(_QWORD *)v24 = "SELECT category_id, category_id_text FROM categories WHERE producer_id = ?1 ORDER BY category_id ASC;";
      *(_QWORD *)&v24[2] = 101LL;
      v25 = *(_OWORD *)v14;
      v28 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v15, v13, (__int64)v24, &v25);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64)this + 2632,
        (__int64 *)&v28);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v28);
      v16 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
              (__int64 *)&v28,
              *((_QWORD **)this + 312),
              (__int64)"SELECT tag_id FROM event_tags WHERE full_event_name_hash = ?1;");
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64)this + 2640,
        v16);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v28);
      v17 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
              (__int64 *)&v28,
              *((_QWORD **)this + 312),
              (__int64)"SELECT category_id FROM event_categories WHERE full_event_name_hash = ?1;");
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64)this + 2648,
        v17);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v28);
      v18 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
              (__int64 *)&v28,
              *((_QWORD **)this + 312),
              (__int64)"SELECT SUM(compressed_payload_size) FROM events_persisted;");
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64)this + 2664,
        v18);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v28);
      v19 = (_QWORD *)*((_QWORD *)this + 312);
      v28 = operator new(0x30uLL);
      v20 = std::wstring::operator std::wstring_view(qword_180488658, v26);
      *(_QWORD *)v24 = "SELECT producer_id, COUNT(*), SUM(compressed_payload_size) AS total_payload_size FROM events_pers"
                       "isted GROUP BY producer_id ORDER BY total_payload_size DESC;";
      *(_QWORD *)&v24[2] = 157LL;
      v25 = *(_OWORD *)v20;
      v28 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v21, v19, (__int64)v24, &v25);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
        (__int64)this + 2672,
        (__int64 *)&v28);
      std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v28);
    }
    v22 = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
    v23 = v22;
    if ( v22 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1037,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v22);
      return v23;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x100D,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return v3;
  }
}
