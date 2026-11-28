/*
 * XREFs of ??$?0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@1234@@?$_Ref_count_obj2@Vshared_cloud_store_state@details@wil@@@std@@QEAA@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z @ 0x1800A5410
 * Callers:
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1800AD198 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::_Ref_count_obj2<wil::details::shared_cloud_store_state>::_Ref_count_obj2<wil::details::shared_cloud_store_state>(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3,
        __int64 *a4,
        WCHAR **a5,
        _DWORD *a6)
{
  __int64 v7; // rdi
  WCHAR *v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // rcx
  WCHAR *v11; // rdx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<wil::details::shared_cloud_store_state>::`vftable';
  v7 = a1 + 16;
  v8 = *a5;
  v9 = *a4;
  v10 = *a3;
  *(_DWORD *)v7 = *a2;
  *(_QWORD *)(v7 + 8) = v10;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  *(_QWORD *)(v7 + 16) = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v11 = (WCHAR *)&LocaleName;
  if ( v8 )
    v11 = v8;
  std::wstring::wstring((_QWORD *)(v7 + 24), v11);
  *(_DWORD *)(v7 + 56) = *a6;
  *(_DWORD *)(v7 + 60) = a6[1];
  *(_QWORD *)(v7 + 64) = 0LL;
  *(_QWORD *)(v7 + 72) = 0LL;
  return a1;
}
