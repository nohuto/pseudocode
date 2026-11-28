/*
 * XREFs of Concurrency::create_task__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___ @ 0x18010B658
 * Callers:
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18010DE54 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18001FEC8 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1800554DC (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005AF74 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::task_long_::task_long___lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___ @ 0x18010A98C (Concurrency--task_long_--task_long___lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::create_task__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___(
        __int64 *a1,
        __int128 *a2,
        __int64 a3)
{
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  void *v8; // [rsp+40h] [rbp-28h]
  __int128 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  v10 = 0LL;
  v8 = retaddr;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__int128 *)(a3 + 64) != &v9 )
    std::vector<void *>::_Assign_counted_range<void * *>((__int64 *)(a3 + 64), 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v9);
  v7 = *a2;
  Concurrency::task_long_::task_long___lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___(a1, (__int64)&v7, a3);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
