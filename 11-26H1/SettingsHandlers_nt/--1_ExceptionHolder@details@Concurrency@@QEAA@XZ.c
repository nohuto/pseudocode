/*
 * XREFs of ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x18005AC60
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@U_ExceptionHolder@details@Concurrency@@@std@@EEAAXXZ @ 0x180060350 (-_Destroy@-$_Ref_count_obj2@U_ExceptionHolder@details@Concurrency@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18001FEC8 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x180061FF4 (-load@-$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z.c)
 */

void __fastcall Concurrency::details::_ExceptionHolder::~_ExceptionHolder(Concurrency::details::_ExceptionHolder *this)
{
  Concurrency::details *v2; // rcx

  if ( !(unsigned int)std::_Atomic_storage<long,4>::load() )
  {
    __debugbreak();
    Concurrency::details::_ReportUnobservedException(v2);
    __debugbreak();
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)v2 + 32);
  __ExceptionPtrDestroy((char *)this + 8);
}
