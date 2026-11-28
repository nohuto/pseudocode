/*
 * XREFs of ??$_Assign_counted_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@_K@Z @ 0x1802E7CB8
 * Callers:
 *     ??4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801E665C (--4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 * Callees:
 *     ??$_Copy_memmove_n@PEAU?$pair@U_GUID@@K@std@@PEAU12@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@_K0@Z @ 0x1802E7DBC (--$_Copy_memmove_n@PEAU-$pair@U_GUID@@K@std@@PEAU12@@std@@YAPEAU-$pair@U_GUID@@K@0@PEAU10@_K0@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_K@Z @ 0x1802E9C8C (-_Clear_and_reserve_geometric@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std.c)
 */

__int64 __fastcall std::vector<std::pair<_GUID,unsigned long>>::_Assign_counted_range<std::pair<_GUID,unsigned long> *>(
        __int64 *a1,
        _DWORD *a2,
        unsigned __int64 a3)
{
  __int64 v5; // r8
  __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  __int64 result; // rax
  __int64 i; // rcx
  __int128 v11; // xmm0

  v5 = *a1;
  if ( a3 > (a1[2] - *a1) / 20 )
  {
    std::vector<std::pair<_GUID,unsigned long>>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *a1;
LABEL_10:
    std::_Copy_memmove_n<std::pair<_GUID,unsigned long> *,std::pair<_GUID,unsigned long> *>(a2);
    result = 5 * a3;
    i = v7 + 20 * a3;
    goto LABEL_6;
  }
  v7 = a1[1];
  v8 = (v7 - v5) / 20;
  if ( a3 > v8 )
  {
    while ( v5 != v7 )
    {
      *(_OWORD *)v5 = *(_OWORD *)a2;
      *(_DWORD *)(v5 + 16) = a2[4];
      v5 += 20LL;
      v7 = a1[1];
      a2 += 5;
    }
    a3 -= v8;
    goto LABEL_10;
  }
  result = 5 * a3;
  for ( i = v5 + 20 * a3; a3; --a3 )
  {
    v11 = *(_OWORD *)a2;
    a2 += 5;
    *(_OWORD *)v5 = v11;
    result = (unsigned int)*(a2 - 1);
    *(_DWORD *)(v5 + 16) = result;
    v5 += 20LL;
  }
LABEL_6:
  a1[1] = i;
  return result;
}
