/*
 * XREFs of ?IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800BAA68
 * Callers:
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BA9DC (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC82C (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801340E0 (-IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 */

bool __fastcall Microsoft::Diagnostics::SqlConnection::IsTransactionStarted(
        Microsoft::Diagnostics::SqlConnection *this)
{
  int autocommit; // edi
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  autocommit = sqlite3_get_autocommit(*(_QWORD *)this);
  if ( autocommit && *((_BYTE *)this + 32) )
  {
    if ( (unsigned int)dword_1804643B0 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 32LL) )
    {
      v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 40);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (unsigned int)&dword_1804643B0,
        (unsigned int)&unk_1804036B3,
        v4,
        v5,
        (__int64)&v6);
    }
    *((_BYTE *)this + 32) = 0;
  }
  return autocommit == 0;
}
