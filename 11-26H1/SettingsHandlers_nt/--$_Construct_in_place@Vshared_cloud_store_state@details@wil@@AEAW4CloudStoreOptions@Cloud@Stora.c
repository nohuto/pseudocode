/*
 * XREFs of ??$_Construct_in_place@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@5678@@std@@YAXAEAVshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T2AEAPEBG$$QEAUWaitTimes@5678@@Z @ 0x180055898
 * Callers:
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@5678@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z @ 0x180057410 (--$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Inter.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::_Construct_in_place<wil::details::shared_cloud_store_state,enum Windows::Internal::Storage::Cloud::CloudStoreOptions &,std::nullptr_t,std::nullptr_t,unsigned short const * &,Windows::Internal::Storage::Cloud::WaitTimes>(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3,
        __int64 *a4,
        const WCHAR **a5,
        _DWORD *a6)
{
  const WCHAR *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rcx
  const WCHAR *v10; // rdx
  __int64 result; // rax

  v7 = *a5;
  v8 = *a4;
  v9 = *a3;
  *(_DWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)(a1 + 16) = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v10 = &LocaleName;
  if ( v7 )
    v10 = v7;
  std::wstring::wstring(a1 + 24, (__int64)v10);
  *(_DWORD *)(a1 + 56) = *a6;
  *(_DWORD *)(a1 + 60) = a6[1];
  result = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
