/*
 * XREFs of ?GetScenarioState@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x18014FC60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1802B17E0 (-find@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioState(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 + 168;
  v8 = a1 + 168;
  if ( _Mtx_lock((_Mtx_t)(a1 + 168)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v3 + 76) == 0x7FFFFFFF )
  {
LABEL_7:
    *(_DWORD *)(v3 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    goto LABEL_8;
  }
  v9 = 1;
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::find(
    a1 + 248,
    &v10,
    a3);
  if ( v10 == *(_QWORD *)(a1 + 256) )
  {
LABEL_8:
    *a2 = 6;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v8);
    return a2;
  }
  *a2 = *(_BYTE *)(v10 + 32);
  _Mtx_unlock((_Mtx_t)v3);
  return a2;
}
