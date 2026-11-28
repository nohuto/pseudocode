/*
 * XREFs of ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x18010BED0
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18010BEB0 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180008138 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void __fastcall wilp::sqlite_finalize_wrapper(wilp *this, struct sqlite3_stmt *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  const wchar_t *v6; // r9
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  const wchar_t *v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sqlite3_finalize(this, a2);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 - 100 > 1 )
    {
      sqlite3_errstr(v2);
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 32LL) )
        {
          v8 = v6;
          v7 = v3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v4,
            (__int64)&unk_180415986,
            v5,
            (__int64)v6,
            (__int64)&v7,
            &v8);
        }
      }
    }
  }
}
