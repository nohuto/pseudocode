/*
 * XREFs of ?HandleEventStoreFull@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18032D2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::HandleEventStoreFull(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1804793B8 > 3 && tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
  {
    v6 = *((_DWORD *)this + 36);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v2,
      (__int64)&unk_18042515D,
      v3,
      v4,
      (__int64)&v6);
  }
  return Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(*((_QWORD *)this + 13), 0LL);
}
