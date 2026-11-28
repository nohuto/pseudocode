/*
 * XREFs of ??$_Copy_backward_memmove@PEAUAggregateReport@tip2@@PEAU12@@std@@YAPEAUAggregateReport@tip2@@PEAU12@00@Z @ 0x18011FFAC
 * Callers:
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0U?$less@X@0@@Z @ 0x180121694 (--$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAPEAUAggregateRepor.c)
 *     ??$_Insertion_sort_unchecked@PEAIU?$less@X@std@@@std@@YAPEAIQEAI0U?$less@X@0@@Z @ 0x180129800 (--$_Insertion_sort_unchecked@PEAIU-$less@X@std@@@std@@YAPEAIQEAI0U-$less@X@0@@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Copy_backward_memmove<tip2::AggregateReport *,tip2::AggregateReport *>(
        void *Src,
        __int64 a2,
        __int64 a3)
{
  return memmove_0((void *)(a3 - (a2 - (_QWORD)Src)), Src, a2 - (_QWORD)Src);
}
