/*
 * XREFs of ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023B0D0
 * Callers:
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023C830 (--_GUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1timed_mutex@std@@QEAA@XZ @ 0x1801998D8 (--1timed_mutex@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(Microsoft::Diagnostics::UtcApiManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  std::_Ref_count_base *v5; // rcx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 696));
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 86);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 504),
    v2,
    v3,
    v4);
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)this + 472);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)this + 56);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 400));
  std::timed_mutex::~timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 288));
  std::timed_mutex::~timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 176));
  Microsoft::Diagnostics::UtcApiManagerBase::~UtcApiManagerBase(this);
}
