/*
 * XREFs of ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@V?$initializer_list@N@1@AEBV?$allocator@N@1@@Z @ 0x18022A184
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_AK__ @ 0x1800127B0 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_AK__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_AS__ @ 0x180012870 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_AS__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_Continental__ @ 0x180012910 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_Continental__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_GU_MP__ @ 0x1800129E0 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_GU_MP__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_HI_UM__ @ 0x180012A80 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_HI_UM__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_PR_VI__ @ 0x180012B20 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_PR_VI__.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@NV?$allocator@N@std@@@std@@AEAAX_K@Z @ 0x1800AC158 (-_Buy_nonzero@-$vector@NV-$allocator@N@std@@@std@@AEAAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@NV?$allocator@N@std@@@std@@@std@@QEAA@XZ @ 0x180120744 (--1-$_Tidy_guard@V-$vector@NV-$allocator@N@std@@@std@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 *__fastcall std::vector<double>::vector<double>(__int64 *a1, __int64 a2, __int64 *a3)
{
  const void *v3; // r14
  signed __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  v3 = *(const void **)a2;
  v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v5 >> 3 )
  {
    std::vector<double>::_Buy_nonzero(a1, v5 >> 3);
    v6 = *a1;
    memmove_0((void *)*a1, v3, v5);
    v8 = 0LL;
    a1[1] = v6 + 8 * (v5 >> 3);
    std::_Tidy_guard<std::vector<double>>::~_Tidy_guard<std::vector<double>>(&v8);
  }
  return a1;
}
