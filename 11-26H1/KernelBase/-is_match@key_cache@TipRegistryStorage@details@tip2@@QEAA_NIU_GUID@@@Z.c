/*
 * XREFs of ?is_match@key_cache@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@@Z @ 0x180107348
 * Callers:
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x18003EC7C (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip2::details::TipRegistryStorage::key_cache::is_match(
        tip2::details::TipRegistryStorage::key_cache *this,
        int a2,
        struct _GUID *a3)
{
  __int64 v3; // rax

  if ( a2 != *((_DWORD *)this + 2) )
    return 0;
  v3 = *(_QWORD *)&a3->Data1 - *(_QWORD *)((char *)this + 12);
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)((char *)this + 12) )
    v3 = *(_QWORD *)a3->Data4 - *(_QWORD *)((char *)this + 20);
  return !v3;
}
