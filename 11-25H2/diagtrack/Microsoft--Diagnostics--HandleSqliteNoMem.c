/*
 * XREFs of Microsoft::Diagnostics::HandleSqliteNoMem @ 0x18028007C
 * Callers:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005AD44 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180008D38 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180198014 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 */

void __noreturn Microsoft::Diagnostics::HandleSqliteNoMem()
{
  const wchar_t *v0; // rbx
  const char *v1; // r9
  bool IsTestMachine; // al
  __int64 v3; // r8
  __int64 v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v7; // [rsp+48h] [rbp+10h] BYREF

  v0 = (const wchar_t *)sqlite3_errstr(7LL);
  if ( (unsigned int)dword_1804643B0 > 2 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 32LL) )
    {
      IsTestMachine = Microsoft::Diagnostics::Utils::Os::IsTestMachine();
      v6 = IsTestMachine;
      v7 = v0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        IsTestMachine,
        (__int64)&unk_18040384C,
        v3,
        v4,
        &v7,
        (__int64)&v6);
    }
  }
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x15,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
    v1);
}
