/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801BAF54
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801E2134 (--$_Resize@U_Value_init_tag@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Change_array@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXQEAU?$pair@U_GUID@@K@2@_K1@Z @ 0x1801EC7DC (-_Change_array@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@AEAA.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x1801ED13C (-_Calculate_growth@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@QEAA@XZ @ 0x1802E8D40 (--1_Reallocation_guard@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@s.c)
 */

__int64 __fastcall std::vector<std::pair<_GUID,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(__int64 a1)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // r14
  char *v4; // rax
  char *v5; // r15
  char *v6; // rdx
  __int64 v7; // rbx
  size_t v8; // r8
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-28h]
  char *v13; // [rsp+38h] [rbp-20h]
  char *v14; // [rsp+40h] [rbp-18h]

  v2 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 20LL;
  v3 = std::vector<std::pair<_GUID,unsigned long>>::_Calculate_growth(a1, 10LL);
  if ( v3 > 0xCCCCCCCCCCCCCCCLL )
    std::_Throw_bad_array_new_length();
  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(20 * v3);
  v11 = a1;
  v12 = v3;
  v5 = v4;
  v6 = &v4[20 * v2];
  v13 = v6;
  v7 = 10 - v2;
  if ( 10 != v2 )
  {
    do
    {
      *(_OWORD *)v6 = 0LL;
      *((_DWORD *)v6 + 4) = 0;
      v6 += 20;
      --v7;
    }
    while ( v7 );
  }
  v8 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v14 = v6;
  memmove_0(v4, *(const void **)a1, v8);
  std::vector<std::pair<_GUID,unsigned long>>::_Change_array(a1, v5, v9, v3, v11, 0LL, v12, v13, v14);
  return std::vector<std::pair<_GUID,unsigned long>>::_Reallocation_guard::~_Reallocation_guard(&v11);
}
