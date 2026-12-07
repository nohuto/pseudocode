/*
 * XREFs of ?reserve@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 *     ?OnPropertyChanged@CSynchronousSuperWetInk@@QEAAXXZ
 *     DebugInspectSysMemSurface_NoOpt
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@CAXXZ
 *     memmove_0
 */

char *__fastcall std::vector<unsigned char>::reserve(__int64 a1, SIZE_T a2)
{
  char *result; // rax
  __int64 v5; // rbp
  char *v6; // rsi
  _QWORD *v7; // rcx

  result = (char *)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1);
  if ( a2 > (unsigned __int64)result )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    {
      std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::_Xlength();
    }
    v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
    v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(a2);
    memmove_0(v6, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v7 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)(a1 + 16) - (_QWORD)v7 >= 0x1000uLL )
      {
        if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
        {
          _invalid_parameter_noinfo_noreturn();
        }
        v7 = (_QWORD *)*(v7 - 1);
      }
      operator delete(v7);
    }
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = &v6[v5];
    result = &v6[a2];
    *(_QWORD *)(a1 + 16) = &v6[a2];
  }
  return result;
}
