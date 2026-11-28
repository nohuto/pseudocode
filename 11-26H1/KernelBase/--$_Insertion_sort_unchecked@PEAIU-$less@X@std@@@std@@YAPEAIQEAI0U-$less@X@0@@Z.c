/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAIU?$less@X@std@@@std@@YAPEAIQEAI0U?$less@X@0@@Z @ 0x180129800
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x18010B6EC (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 * Callees:
 *     ??$_Copy_backward_memmove@PEAUAggregateReport@tip2@@PEAU12@@std@@YAPEAUAggregateReport@tip2@@PEAU12@00@Z @ 0x18011FFAC (--$_Copy_backward_memmove@PEAUAggregateReport@tip2@@PEAU12@@std@@YAPEAUAggregateReport@tip2@@PEA.c)
 */

char *__fastcall std::_Insertion_sort_unchecked<unsigned int *,std::less<void>>(char *Src, char *a2)
{
  char *i; // rbx
  unsigned int v5; // ebp
  _DWORD *v6; // rcx
  char *j; // rax

  if ( Src != a2 )
  {
    for ( i = Src + 4; i != a2; i += 4 )
    {
      v5 = *(_DWORD *)i;
      if ( *(_DWORD *)i >= *(_DWORD *)Src )
      {
        v6 = i;
        for ( j = i; ; v6 = j )
        {
          j -= 4;
          if ( v5 >= *(_DWORD *)j )
            break;
          *v6 = *(_DWORD *)j;
        }
        *v6 = v5;
      }
      else
      {
        std::_Copy_backward_memmove<tip2::AggregateReport *,tip2::AggregateReport *>(Src, (__int64)i, (__int64)(i + 4));
        *(_DWORD *)Src = v5;
      }
    }
  }
  return a2;
}
