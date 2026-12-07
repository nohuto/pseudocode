/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 *     memmove_0
 *     memset_0
 */

char *__fastcall std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2)
{
  signed __int64 v4; // r14
  struct std::nothrow_t *v5; // r15
  char *v6; // rax
  char *v7; // rdi
  char *result; // rax
  void *v9; // [rsp+48h] [rbp+10h]

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  }
  v4 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v5 = (struct std::nothrow_t *)std::vector<unsigned char>::_Calculate_growth(a1, a2);
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>((unsigned __int64)v5);
  v7 = v6;
  v9 = v6;
  try
  {
    memset_0(&v6[v4], 0, a2 - v4);
    memmove_0(v7, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    if ( *a1 )
    {
      std::_Deallocate<16,0>((void *)*a1, (struct std::nothrow_t *)((_BYTE *)a1[2] - (_BYTE *)*a1));
    }
    *a1 = v7;
    a1[1] = &v7[a2];
    result = (char *)v5 + (_QWORD)v7;
    a1[2] = (char *)v5 + (_QWORD)v7;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v9, v5);
    throw;
  }
  return result;
}
