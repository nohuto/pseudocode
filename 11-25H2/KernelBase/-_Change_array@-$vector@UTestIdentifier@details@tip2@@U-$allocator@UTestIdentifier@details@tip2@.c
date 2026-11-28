/*
 * XREFs of ?_Change_array@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAXQEAUTestIdentifier@details@tip2@@_K1@Z @ 0x18010AD50
 * Callers:
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x18010ABDC (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008299C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

__int64 __fastcall std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Change_array(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    tip2::details_abi::RtlFreeFastFailOnErr(v6, a2);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &a2[20 * a3];
  result = 5 * a4;
  *(_QWORD *)(a1 + 16) = &a2[20 * a4];
  return result;
}
