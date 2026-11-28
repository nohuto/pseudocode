/*
 * XREFs of ?_Change_array@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAXQEA_K_K1@Z @ 0x1801766D4
 * Callers:
 *     ??$_Emplace_reallocate@_K@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAPEA_KQEA_K$$QEA_K@Z @ 0x1801701BC (--$_Emplace_reallocate@_K@-$vector@_KU-$allocator@_K@details_abi@tip2@@@std@@AEAAPEA_KQEA_K$$QEA.c)
 *     ??$_Reallocate@$0A@@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180170E70 (--$_Reallocate@$0A@@-$vector@_KU-$allocator@_K@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008299C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

char *__fastcall std::vector<unsigned __int64,tip2::details_abi::allocator<unsigned __int64>>::_Change_array(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  char *result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    tip2::details_abi::RtlFreeFastFailOnErr(v6, a2);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &a2[8 * a3];
  result = &a2[8 * a4];
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
