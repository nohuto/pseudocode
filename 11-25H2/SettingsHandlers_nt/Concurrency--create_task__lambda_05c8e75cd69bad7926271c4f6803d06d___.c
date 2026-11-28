/*
 * XREFs of Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x180154380
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x18015535C (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x180040430 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1800A940C (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800AE34C (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1801530EC (Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0LL;
  v8 = 0LL;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__int128 *)(a3 + 64) != &v7 )
    std::vector<void *>::_Assign_counted_range<void * *>((void **)(a3 + 64), 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v7);
  Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___(a1, v5, a3);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
