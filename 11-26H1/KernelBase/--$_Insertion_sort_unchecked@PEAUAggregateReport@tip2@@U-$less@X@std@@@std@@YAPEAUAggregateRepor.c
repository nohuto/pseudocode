/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0U?$less@X@0@@Z @ 0x180121694
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1801215A8 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 * Callees:
 *     ??$_Copy_backward_memmove@PEAUAggregateReport@tip2@@PEAU12@@std@@YAPEAUAggregateReport@tip2@@PEAU12@00@Z @ 0x18011FFAC (--$_Copy_backward_memmove@PEAUAggregateReport@tip2@@PEAU12@@std@@YAPEAUAggregateReport@tip2@@PEA.c)
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x180121770 (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 */

char *__fastcall std::_Insertion_sort_unchecked<tip2::AggregateReport *,std::less<void>>(char *Src, char *a2)
{
  char *i; // rbx
  __int64 v5; // xmm1_8
  __int64 v6; // xmm1_8
  char *j; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // xmm1_8
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  if ( Src != a2 )
  {
    for ( i = Src + 24; i != a2; i += 24 )
    {
      v5 = *((_QWORD *)i + 2);
      v12 = *(_OWORD *)i;
      v13 = v5;
      if ( (unsigned __int8)tip2::operator<(&v12, Src) )
      {
        std::_Copy_backward_memmove<tip2::AggregateReport *,tip2::AggregateReport *>(Src, (__int64)i, (__int64)(i + 24));
        v6 = v13;
        *(_OWORD *)Src = v12;
        *((_QWORD *)Src + 2) = v6;
      }
      else
      {
        for ( j = i - 24; (unsigned __int8)tip2::operator<(&v12, j); j = (char *)(v8 - 24) )
        {
          *(_OWORD *)v9 = *(_OWORD *)v8;
          *(_QWORD *)(v9 + 16) = *(_QWORD *)(v8 + 16);
        }
        v10 = v13;
        *(_OWORD *)v9 = v12;
        *(_QWORD *)(v9 + 16) = v10;
      }
    }
  }
  return a2;
}
