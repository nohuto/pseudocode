/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBD_K23@Z @ 0x18026E680
 * Callers:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180140F50 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?ToString@SchemaReadResult@Diagnostics@Microsoft@@QEBA?BV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1803125D0 (-ToString@SchemaReadResult@Diagnostics@Microsoft@@QEBA-BV-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800F40AC (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CA_K_K00@Z @ 0x1800F40E0 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CA_K_K00@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

char *__fastcall std::string::string(
        char *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size,
        void *Src,
        size_t a7)
{
  unsigned __int64 v7; // rbp
  size_t v10; // rsi
  char *v11; // rdi
  char *result; // rax

  v7 = 15LL;
  *(_OWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  v10 = Size + a7;
  v11 = a1;
  if ( Size + a7 > 0xF )
  {
    v7 = std::string::_Calculate_growth(Size + a7, 0xFuLL, 0x7FFFFFFFFFFFFFFFuLL);
    v11 = (char *)std::allocator<char>::allocate((__int64)a1, v7 + 1);
    *(_QWORD *)a1 = v11;
  }
  *((_QWORD *)a1 + 2) = v10;
  *((_QWORD *)a1 + 3) = v7;
  memcpy_0(v11, a4, Size);
  memcpy_0(&v11[Size], Src, a7);
  result = a1;
  v11[v10] = 0;
  return result;
}
