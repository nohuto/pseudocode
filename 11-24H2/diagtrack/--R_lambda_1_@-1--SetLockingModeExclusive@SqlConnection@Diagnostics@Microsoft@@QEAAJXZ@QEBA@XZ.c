/*
 * XREFs of ??R_lambda_1_@?1??SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@XZ @ 0x180311A5C
 * Callers:
 *     ?SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180312568 (-SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x18014DF50 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 */

__int64 __fastcall `Microsoft::Diagnostics::SqlConnection::SetLockingModeExclusive'::`2'::_lambda_1_::operator()(
        __int64 **a1)
{
  __int64 *v1; // r10
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // r8
  const wchar_t *v6; // r9
  const wchar_t *v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v3 = **a1;
  if ( v3 )
  {
    if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 32LL) )
    {
      v8 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v4,
        byte_1804117E7,
        v5,
        (__int64)v6,
        &v8);
      v1 = *a1;
    }
    v3 = *v1;
  }
  return sqlite3_free(v3);
}
