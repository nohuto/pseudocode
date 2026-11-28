/*
 * XREFs of ?ValidateOpenSqlConnection@SqlConnection@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801EC6B8
 * Callers:
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x18010B5A4 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180004334 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CCE8 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqlConnection::ValidateOpenSqlConnection(
        Microsoft::Diagnostics::SqlConnection *this,
        int a2)
{
  __int128 v3; // xmm6
  int v4; // eax
  unsigned int v5; // edi
  __int128 v6; // xmm6
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // [rsp+20h] [rbp-40h]
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char *v15; // [rsp+88h] [rbp+28h] BYREF
  int v16; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+38h] BYREF

  if ( a2 < 0 )
  {
    v3 = *(_OWORD *)std::wstring::operator std::wstring_view(&qword_180487A18, v13);
    v4 = sqlite3_extended_errcode(*(_QWORD *)this);
    v12 = v3;
    v5 = Microsoft::Diagnostics::VerifySqlCall(v4, &v12);
    if ( *(_QWORD *)this )
    {
      LODWORD(v15) = 0;
      v6 = *(_OWORD *)std::wstring::operator std::wstring_view(&qword_180487A18, v13);
      v7 = sqlite3_file_control(*(_QWORD *)this, 0LL, 4LL, &v15);
      v12 = v6;
      if ( (int)Microsoft::Diagnostics::VerifySqlCall(v7, &v12) >= 0 )
      {
        if ( (unsigned int)dword_1804793B8 > 2 )
        {
          if ( tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
          {
            v16 = (int)v15;
            v17 = v10;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v8,
              (__int64)&unk_180415B15,
              v9,
              v10,
              (__int64)&v17,
              (__int64)&v16);
          }
        }
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2FF,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          (const char *)(unsigned int)v15,
          v11);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x303,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)v5,
      v11);
  }
}
