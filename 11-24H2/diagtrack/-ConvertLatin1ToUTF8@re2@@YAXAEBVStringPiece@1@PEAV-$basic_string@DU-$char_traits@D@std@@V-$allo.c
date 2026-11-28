/*
 * XREFs of ?ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801B8AE0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F830 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x1801A2E00 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

_QWORD *__fastcall re2::ConvertLatin1ToUTF8(_QWORD *a1, _QWORD *a2, const int *a3)
{
  unsigned __int64 v3; // rbp
  _QWORD *result; // rax
  int v7; // eax
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  size_t v10; // rsi
  _QWORD *v11; // rax
  char *v12; // rdi
  char Src; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0LL;
  a2[2] = 0LL;
  result = a2;
  if ( a2[3] > 0xFuLL )
    result = (_QWORD *)*a2;
  *(_BYTE *)result = 0;
  if ( a1[1] )
  {
    do
    {
      v14 = *(unsigned __int8 *)(*a1 + v3);
      v7 = re2::runetochar((re2 *)&Src, (char *)&v14, a3);
      v8 = a2[3];
      v9 = a2[2];
      v10 = v7;
      if ( v7 > v8 - v9 )
      {
        result = std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
                   a2,
                   v7,
                   0LL,
                   &Src,
                   v7);
      }
      else
      {
        a2[2] = v9 + v7;
        v11 = a2;
        if ( v8 > 0xF )
          v11 = (_QWORD *)*a2;
        v12 = (char *)v11 + v9;
        result = memmove_0((char *)v11 + v9, &Src, v10);
        v12[v10] = 0;
      }
      ++v3;
    }
    while ( v3 < a1[1] );
  }
  return result;
}
