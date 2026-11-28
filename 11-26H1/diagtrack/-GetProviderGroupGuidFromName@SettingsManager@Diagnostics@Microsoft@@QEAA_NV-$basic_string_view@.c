/*
 * XREFs of ?GetProviderGroupGuidFromName@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@@Z @ 0x1800D8004
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsManager::GetProviderGroupGuidFromName(
        __int64 a1,
        __m128i *a2,
        _OWORD *a3)
{
  __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // xmm0_8
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  bool v14; // zf
  _Mtx_t v15; // [rsp+20h] [rbp-28h] BYREF
  char v16; // [rsp+28h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v15, a1 + 152);
  v6 = **(_QWORD **)(a1 + 40);
  v17 = v6;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v7 = *(_QWORD **)(v6 + 48);
    v8 = v7 + 2;
    if ( v7[5] > 7uLL )
      v8 = (_QWORD *)v7[2];
    v9 = v7[4];
    v10 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v11 = v10;
    if ( v10 >= v9 )
      v11 = v7[4];
    if ( !(unsigned int)_o__wcsnicmp(v8, a2->m128i_i64[0], v11) && (_DWORD)v9 == (_DWORD)v10 )
    {
      v14 = v16 == 0;
      *a3 = *(_OWORD *)(v6 + 32);
      if ( !v14 )
        _Mtx_unlock(v15);
      return 1;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &v17,
      v12);
    v6 = v17;
  }
  if ( v16 )
    _Mtx_unlock(v15);
  return 0;
}
