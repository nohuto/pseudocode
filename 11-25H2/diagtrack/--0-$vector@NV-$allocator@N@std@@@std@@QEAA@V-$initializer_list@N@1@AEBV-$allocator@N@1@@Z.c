/*
 * XREFs of ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@V?$initializer_list@N@1@AEBV?$allocator@N@1@@Z @ 0x1801C6F58
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_AK__ @ 0x180011C50 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_AK__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_AS__ @ 0x180011D10 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_AS__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_Continental__ @ 0x180011DB0 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_Continental__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_GU_MP__ @ 0x180011E70 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_GU_MP__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_HI_UM__ @ 0x180011F10 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_HI_UM__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::RegionMetadata::k_regionUS_PR_VI__ @ 0x180011FB0 (_dynamic_initializer_for__Microsoft--Diagnostics--RegionMetadata--k_regionUS_PR_VI__.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@NV?$allocator@N@std@@@std@@@std@@QEAA@XZ @ 0x180029A7C (--1-$_Tidy_guard@V-$vector@NV-$allocator@N@std@@@std@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ?_Buy_nonzero@?$vector@NV?$allocator@N@std@@@std@@AEAAX_K@Z @ 0x1801CAA50 (-_Buy_nonzero@-$vector@NV-$allocator@N@std@@@std@@AEAAX_K@Z.c)
 */

__int64 *__fastcall std::vector<double>::vector<double>(__int64 *a1, __int64 a2, __int64 a3)
{
  const void *v3; // r14
  __int64 v5; // rbp
  signed __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v3 = *(const void **)a2;
  v5 = *(_QWORD *)(a2 + 8);
  *a1 = 0LL;
  v6 = v5 - (_QWORD)v3;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v6 >> 3 )
  {
    std::vector<double>::_Buy_nonzero(a1, v6 >> 3);
    v7 = *a1;
    memmove_0((void *)*a1, v3, v6);
    v9 = 0LL;
    a1[1] = v7 + 8 * (v6 >> 3);
    std::_Tidy_guard<std::vector<double>>::~_Tidy_guard<std::vector<double>>(&v9);
  }
  return a1;
}
