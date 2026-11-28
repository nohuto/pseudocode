/*
 * XREFs of ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x1801E7F60
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024A3D8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18030562C (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ??1?$_Tidy_guard@V?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180160A24 (--1-$_Tidy_guard@V-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBuffer.c)
 *     ?_Buy_nonzero@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18024D534 (-_Buy_nonzero@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType.c)
 */

__int64 *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // r14
  void *v5; // rbp
  __int64 v6; // rbx
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(void **)a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v3 != (_QWORD)v5 )
  {
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_nonzero(a1);
    v6 = *a1;
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      v5,
      v3,
      (void *)*a1);
    v8 = 0LL;
    a1[1] = v6 + v3 - (_QWORD)v5;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::StorageBufferType>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::StorageBufferType>>(&v8);
  }
  return a1;
}
