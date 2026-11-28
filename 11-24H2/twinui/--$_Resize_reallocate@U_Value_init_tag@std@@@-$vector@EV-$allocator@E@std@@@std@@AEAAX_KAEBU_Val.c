/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180234474
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1800A30A4 (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x180237BEC (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x180239D80 (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  struct std::nothrow_t *v5; // r15
  char *v6; // rax
  char *v7; // rdi
  char *result; // rax
  void *v9; // [rsp+48h] [rbp+10h]

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = (struct std::nothrow_t *)std::vector<unsigned char>::_Calculate_growth(a1, a2);
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>((size_t)v5);
  v7 = v6;
  v9 = v6;
  try
  {
    memset_0(&v6[v4], 0, a2 - v4);
    memmove_0(v7, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(void **)a1, (struct std::nothrow_t *)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1));
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 8) = &v7[a2];
    result = (char *)v5 + (_QWORD)v7;
    *(_QWORD *)(a1 + 16) = (char *)v5 + (_QWORD)v7;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v9, v5);
    throw;
  }
  return result;
}
