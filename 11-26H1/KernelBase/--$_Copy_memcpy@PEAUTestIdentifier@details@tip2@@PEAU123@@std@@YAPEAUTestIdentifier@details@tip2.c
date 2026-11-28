/*
 * XREFs of ??$_Copy_memcpy@PEAUTestIdentifier@details@tip2@@PEAU123@@std@@YAPEAUTestIdentifier@details@tip2@@PEAU123@00@Z @ 0x1801234C0
 * Callers:
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z @ 0x180123484 (--$_Uninitialized_move@PEAEV-$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV-$allocator@E@0@@Z.c)
 *     ??$_Uninitialized_move@PEAIU?$allocator@I@details_abi@tip2@@@std@@YAPEAIQEAI0PEAIAEAU?$allocator@I@details_abi@tip2@@@Z @ 0x1801296D0 (--$_Uninitialized_move@PEAIU-$allocator@I@details_abi@tip2@@@std@@YAPEAIQEAI0PEAIAEAU-$allocator.c)
 *     ??$_Uninitialized_move@PEAGU?$allocator@G@details_abi@tip2@@@std@@YAPEAGQEAG0PEAGAEAU?$allocator@G@details_abi@tip2@@@Z @ 0x1801297C0 (--$_Uninitialized_move@PEAGU-$allocator@G@details_abi@tip2@@@std@@YAPEAGQEAG0PEAGAEAU-$allocator.c)
 *     ??$_Uninitialized_move@PEAUAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0PEAU12@AEAU?$allocator@UAggregateReport@tip2@@@details_abi@2@@Z @ 0x180175EC8 (--$_Uninitialized_move@PEAUAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_ab.c)
 *     ??$_Uninitialized_move@PEAUTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@YAPEAUTestIdentifier@details@tip2@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@Z @ 0x180175F24 (--$_Uninitialized_move@PEAUTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip.c)
 *     ??$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@YAPEAUTestIdentifierAndProps@details@tip2@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@Z @ 0x180175F80 (--$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip2@@U-$allocator@UTestIdentifierAndP.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall std::_Copy_memcpy<tip2::details::TestIdentifier *,tip2::details::TestIdentifier *>(
        void *Src,
        __int64 a2,
        void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memcpy_0(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + v4;
}
