/*
 * XREFs of ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E6948
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18010B464 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z @ 0x18032D650 (-SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z.c)
 * Callees:
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x18001406C (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x180172394 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BA4C0 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18032D07C (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  unsigned int v2; // esi
  char v3; // r14
  Microsoft::Diagnostics::SqlConnection **v4; // rdi
  char v5; // r8
  unsigned int v6; // edx
  Microsoft::Diagnostics::SqlConnection *v7; // rcx
  unsigned int i; // eax
  Microsoft::Diagnostics::SqlConnection *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  wil::ResultException *v12; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::Diagnostics::SqliteEventStore *v13; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::Diagnostics::SqlConnection **v14; // [rsp+68h] [rbp+10h]

  v13 = this;
  v2 = *((_DWORD *)this + 36) >> 12;
  v3 = *((_QWORD *)this + 16) == 0LL;
  v4 = (Microsoft::Diagnostics::SqlConnection **)((char *)this + 96);
  v14 = (Microsoft::Diagnostics::SqlConnection **)((char *)this + 96);
  v5 = *((_QWORD *)this + 16) == 0LL;
  v6 = *((_DWORD *)this + 36) >> 12;
  v7 = (Microsoft::Diagnostics::SqlConnection *)*((_QWORD *)this + 12);
  try
  {
    for ( i = Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(v7, v6, v5);
          i > v2;
          i = Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(*v4, v2, v3) )
    {
      Microsoft::Diagnostics::SqliteEventStore::DeleteRowsUntilPageCountIsMet(this, v2);
      Microsoft::Diagnostics::SqlConnection::Vacuum(*v4);
    }
  }
  catch ( wil::ResultException *v12 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(v13, v12);
    if ( (unsigned int)dword_1804793B8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 32LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&dword_1804793B8,
          (__int64)&unk_1804252F8,
          v10,
          v11,
          (__int64)&v13);
    }
    v4 = v14;
  }
  v9 = *v4;
  *((double *)v9 + 2) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(*v4)
                      * 100.0
                      / (double)*((int *)v9 + 2);
}
