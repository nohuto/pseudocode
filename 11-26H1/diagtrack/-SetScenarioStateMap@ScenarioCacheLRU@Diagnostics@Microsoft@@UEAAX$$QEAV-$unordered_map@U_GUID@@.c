/*
 * XREFs of ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@AEBV45@@Z @ 0x18005E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z @ 0x180170218 (-Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z.c)
 *     ??4?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801EC4CC (--4-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::SetScenarioStateMap(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        __int64 a2,
        __int64 a3)
{
  const struct _GUID **v6; // rdi
  const struct _GUID *i; // rbx
  char result; // al
  const struct _GUID **v9; // rdi
  const struct _GUID *j; // rbx
  _Mtx_t v11; // [rsp+20h] [rbp-38h] BYREF
  char v12; // [rsp+28h] [rbp-30h]
  _Mtx_t v13; // [rsp+30h] [rbp-28h] BYREF
  char v14; // [rsp+38h] [rbp-20h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v13, (__int64)this + 8);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v11, (__int64)this + 168);
  v6 = *(const struct _GUID ***)(a2 + 8);
  for ( i = *v6; i != (const struct _GUID *)v6; i = *(const struct _GUID **)&i->Data1 )
  {
    if ( LOBYTE(i[2].Data1)
      || (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 320) == 1 )
    {
      Microsoft::Diagnostics::ScenarioCacheLRU::Uncache(this, i + 1);
    }
  }
  result = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::operator=(
             (char *)this + 248,
             a2);
  v9 = *(const struct _GUID ***)(a3 + 8);
  for ( j = *v9; j != (const struct _GUID *)v9; j = *(const struct _GUID **)&j->Data1 )
    result = Microsoft::Diagnostics::ScenarioCacheLRU::Uncache(this, j + 1);
  if ( v12 )
    result = _Mtx_unlock(v11);
  if ( v14 )
    return _Mtx_unlock(v13);
  return result;
}
