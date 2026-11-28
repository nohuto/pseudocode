/*
 * XREFs of ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18006ED40
 * Callers:
 *     ??$construct@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18017D000 (--$construct@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@U-$pair@KUProc.c)
 * Callees:
 *     ??4?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180070098 (--4-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_List.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 result; // rax

  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  v4 = (_QWORD *)(a1 + 40);
  *v4 = 0LL;
  v4[1] = 0LL;
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::operator=(
    v4,
    a2 + 40);
  *(_OWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 56);
  *(_OWORD *)(a1 + 72) = *(_OWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 7LL;
  *(_WORD *)(a2 + 56) = 0;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
  result = a1;
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_QWORD *)(a2 + 104) = 0LL;
  return result;
}
