/*
 * XREFs of Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf___ @ 0x1801EA540
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z @ 0x1801EEA88 (-InstallApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@PEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800DA69C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     Concurrency::task_bool_::task_bool___lambda_f545aac9b0145bd5039237f0e317decf___ @ 0x1801E9588 (Concurrency--task_bool_--task_bool___lambda_f545aac9b0145bd5039237f0e317decf___.c)
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1801E9F28 (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 *     _lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf_ @ 0x1801EA9DC (_lambda_f545aac9b0145bd5039237f0e317decf_--_lambda_f545aac9b0145bd5039237f0e317decf_.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1801EBEF8 (--1task_options@Concurrency@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf___(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v6; // rax
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+40h] [rbp-48h]
  _BYTE v10[64]; // [rsp+48h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v8 = 0LL;
  v9 = 0LL;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__int128 *)(a3 + 64) != &v8 )
    std::vector<void *>::_Assign_counted_range<void * *>((void **)(a3 + 64), 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)&v8);
  v6 = (__int64 *)lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf_(v10);
  Concurrency::task_bool_::task_bool___lambda_f545aac9b0145bd5039237f0e317decf___(a1, v6, a3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
