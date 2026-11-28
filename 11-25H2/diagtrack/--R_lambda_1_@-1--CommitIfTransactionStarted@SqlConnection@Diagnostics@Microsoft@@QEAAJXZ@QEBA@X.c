/*
 * XREFs of ??R_lambda_1_@?1??CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@XZ @ 0x180137720
 * Callers:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC82C (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x18014D310 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 */

__int64 __fastcall `Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted'::`2'::_lambda_1_::operator()(
        _QWORD *a1)
{
  _QWORD *v1; // r10
  int v4; // ecx
  int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_QWORD *)*a1;
  if ( !*(_QWORD *)*a1 )
    return sqlite3_free(0LL);
  if ( (unsigned int)dword_1804643B0 > 2 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 32LL) )
    {
      v7 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v4,
        (unsigned int)&unk_180403674,
        v5,
        v6,
        (__int64)&v7);
      v1 = (_QWORD *)*a1;
    }
  }
  return sqlite3_free(*v1);
}
