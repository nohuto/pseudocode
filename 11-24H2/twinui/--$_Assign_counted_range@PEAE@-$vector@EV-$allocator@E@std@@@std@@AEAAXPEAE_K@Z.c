/*
 * XREFs of ??$_Assign_counted_range@PEAE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEAE_K@Z @ 0x180234164
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x180234B2C (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Buy_raw@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180237BB4 (-_Buy_raw@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x180237BEC (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x180239D80 (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char>::_Assign_counted_range<unsigned char *>(void **a1, char *a2, size_t a3)
{
  char *v3; // rbx
  size_t v4; // rsi
  char *v5; // r14
  __int64 v7; // rbp
  struct std::nothrow_t *v8; // r10
  char *result; // rax
  size_t v10; // rbp
  char *v11; // rbx
  size_t v12; // rsi

  v3 = (char *)*a1;
  v4 = a3;
  v5 = a2;
  if ( a3 <= (_BYTE *)a1[2] - (_BYTE *)*a1 )
  {
    v10 = (_BYTE *)a1[1] - v3;
    if ( a3 > v10 )
    {
      memmove_0(*a1, a2, (_BYTE *)a1[1] - v3);
      v11 = (char *)a1[1];
      v12 = v4 - v10;
      memmove_0(v11, &v5[v10], v12);
      result = &v11[v12];
      goto LABEL_8;
    }
  }
  else
  {
    if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
    v7 = std::vector<unsigned char>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Deallocate<16,0>(v3, v8);
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    std::vector<unsigned char>::_Buy_raw(a1, v7);
    v3 = (char *)*a1;
    a3 = v4;
    a2 = v5;
  }
  memmove_0(v3, a2, a3);
  result = &v3[v4];
LABEL_8:
  a1[1] = result;
  return result;
}
