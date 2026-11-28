/*
 * XREFs of ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x1801E8070
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$9 @ 0x1803773DA (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$9.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18005122C (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18010B464 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801E8334 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18022FC78 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x180259C2C (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802A3474 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 *     ?IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180316CA8 (-IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??R?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@Microsoft@@@Z @ 0x18032CDE8 (--R-$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(
        Microsoft::Diagnostics::SqliteEventStore *this,
        int a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *appended; // rax
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  unsigned int v15; // r15d
  int v16; // eax
  int v17; // eax
  const char *v18; // r9
  int v19[4]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v22[4]; // [rsp+58h] [rbp-80h] BYREF
  __int16 Src[24]; // [rsp+78h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v21[2] = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v7,
      byte_1804252CD);
  v8 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v8 )
    std::default_delete<Microsoft::Diagnostics::SqliteTable>::operator()();
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((char *)this + 96, 0LL);
  *(_QWORD *)v19 = 0LL;
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    if ( *((_QWORD *)this + 16) )
    {
      if ( a2 != -2017123582 )
      {
        v20 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 14, v21);
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v20, v9, v10);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\EventStore.db", v12, v13);
        v20 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v21);
        v14 = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v20, v19);
        v15 = v19[0];
        if ( v14 < 0 )
          v15 = 0;
        std::wstring::wstring(v22);
        v20 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 14, v21);
        std::wstring::assign<std::wstring_view,0>(v22, &v20);
        memset(v19, 0, sizeof(v19));
        Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(v22);
        if ( !a3 )
          Microsoft::Diagnostics::HeartBeat::IncreaseResetEventStoreCounter(
            *((Microsoft::Diagnostics::HeartBeat **)this + 11),
            v15);
        std::wstring::_Tidy_deallocate((__int64)v22);
      }
      if ( !a3 )
      {
        v20 = *(_OWORD *)Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
        *(_OWORD *)v19 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 14, v21);
        v16 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__m128i *)v19, &v20);
        if ( v16 < 0 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x161,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v16,
            v19[0]);
        v20 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_versionHashFilePattern;
        *(_OWORD *)v19 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 14, v21);
        v17 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__m128i *)v19, &v20);
        if ( v17 < 0 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x162,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v17,
            v19[0]);
      }
    }
    Microsoft::Diagnostics::SqliteEventStore::Initialize(this, 1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x169,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      v18);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  _Mtx_unlock(v6);
}
