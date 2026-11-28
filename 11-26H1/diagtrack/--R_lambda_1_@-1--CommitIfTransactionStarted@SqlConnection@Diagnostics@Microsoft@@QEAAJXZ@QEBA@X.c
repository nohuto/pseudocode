/*
 * XREFs of ??R_lambda_1_@?1??CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@XZ @ 0x180108DDC
 * Callers:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801087A4 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800DF2F4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

__int64 __fastcall `Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted'::`2'::_lambda_1_::operator()(
        __int64 **a1)
{
  __int64 v3; // r10
  __int64 v4; // rcx
  __int64 v5; // r8
  const wchar_t *v6; // r9
  const wchar_t *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( !**a1 )
    return sqlite3_free(0LL);
  v3 = **a1;
  if ( (unsigned int)dword_1804793B8 > 2 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 32LL) )
    {
      v7 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v4,
        (__int64)&unk_180415C59,
        v5,
        (__int64)v6,
        &v7);
      v3 = **a1;
    }
  }
  return sqlite3_free(v3);
}
