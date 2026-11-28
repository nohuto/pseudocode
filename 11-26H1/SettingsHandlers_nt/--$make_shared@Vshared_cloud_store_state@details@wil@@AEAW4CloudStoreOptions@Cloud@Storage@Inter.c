/*
 * XREFs of ??$make_shared@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@5678@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z @ 0x180057410
 * Callers:
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x180059AD0 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@5678@@std@@YAXAEAVshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T2AEAPEBG$$QEAUWaitTimes@5678@@Z @ 0x180055898 (--$_Construct_in_place@Vshared_cloud_store_state@details@wil@@AEAW4CloudStoreOptions@Cloud@Stora.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<wil::details::shared_cloud_store_state,enum Windows::Internal::Storage::Cloud::CloudStoreOptions &,std::nullptr_t,std::nullptr_t,unsigned short const * &,Windows::Internal::Storage::Cloud::WaitTimes>(
        _QWORD *a1,
        _DWORD *a2,
        __int64 *a3,
        __int64 *a4,
        const WCHAR **a5,
        _DWORD *a6)
{
  _DWORD *v11; // [rsp+60h] [rbp+8h]

  v11 = operator new(0x60uLL);
  *(_OWORD *)v11 = 0LL;
  v11[2] = 1;
  v11[3] = 1;
  *(_QWORD *)v11 = &std::_Ref_count_obj2<wil::details::shared_cloud_store_state>::`vftable';
  std::_Construct_in_place<wil::details::shared_cloud_store_state,enum Windows::Internal::Storage::Cloud::CloudStoreOptions &,std::nullptr_t,std::nullptr_t,unsigned short const * &,Windows::Internal::Storage::Cloud::WaitTimes>(
    (__int64)(v11 + 4),
    a2,
    a3,
    a4,
    a5,
    a6);
  *a1 = v11 + 4;
  a1[1] = v11;
  return a1;
}
