/*
 * XREFs of ??1?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x1802AD3D4
 * Callers:
 *     _Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName_::_1_::dtor$1 @ 0x1803743CC (_Microsoft--Diagnostics--SnapshotManager--StartHeapSnapshotByProcessName_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@0@@Z @ 0x1802ACB20 (--$_Destroy_range@V-$allocator@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

void __fastcall std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::~vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
      (__int64)v2,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
