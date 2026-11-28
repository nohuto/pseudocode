/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F830
 * Callers:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1801A0960 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 *     re2::trunc @ 0x1801A28C0 (re2--trunc.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x1801A2B30 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 *     ?Text@RegexpStatus@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801B64B0 (-Text@RegexpStatus@re2@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     ?ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801B8AE0 (-ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     re2::AppendCCChar @ 0x1801C2140 (re2--AppendCCChar.c)
 *     re2::AppendCCRange @ 0x1801C2420 (re2--AppendCCRange.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1801C2590 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 *     ?PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z @ 0x1801C3130 (-PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801C34B0 (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801261FC (-_Xlen_string@std@@YAXXZ.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

_QWORD *__fastcall std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size)
{
  size_t v5; // r14
  __int64 v6; // rbx
  size_t v9; // rbp
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r13
  __int64 v12; // rcx
  size_t v13; // rcx
  void *v14; // rax
  const struct std::nothrow_t *v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdi
  char *v18; // r15
  _QWORD *v19; // rbx

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::_Xlen_string();
  v9 = v5 + a2;
  v10 = (v5 + a2) | 0xF;
  v11 = Src[3];
  if ( v10 > 0x7FFFFFFFFFFFFFFFLL || (v12 = v11 >> 1, v11 > 0x7FFFFFFFFFFFFFFFLL - (v11 >> 1)) )
  {
    v13 = 0x8000000000000027uLL;
  }
  else
  {
    v6 = v10;
    if ( v10 < v12 + v11 )
      v6 = v12 + v11;
    if ( (unsigned __int64)(v6 + 1) < 0x1000 )
    {
      if ( v6 == -1 )
        v17 = 0LL;
      else
        v17 = operator new(v6 + 1);
      goto LABEL_15;
    }
    v13 = v6 + 40;
    if ( v6 + 40 < (unsigned __int64)(v6 + 1) )
      std::_Throw_bad_array_new_length();
  }
  v14 = operator new(v13);
  if ( !v14 )
    goto LABEL_20;
  v17 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v17 - 1) = v14;
LABEL_15:
  Src[2] = v9;
  v18 = (char *)v17 + v5;
  Src[3] = v6;
  if ( v11 <= 0xF )
  {
    memcpy_0(v17, Src, v5);
    memcpy_0((char *)v17 + v5, a4, Size);
    v18[Size] = 0;
    goto LABEL_22;
  }
  v19 = (_QWORD *)*Src;
  memcpy_0(v17, (const void *)*Src, v5);
  memcpy_0((char *)v17 + v5, a4, Size);
  v15 = (const struct std::nothrow_t *)(v11 + 1);
  v18[Size] = 0;
  if ( v11 + 1 >= 0x1000 )
  {
    v16 = *(v19 - 1);
    v15 = (const struct std::nothrow_t *)(v11 + 40);
    if ( (unsigned __int64)v19 - v16 - 8 <= 0x1F )
    {
      v19 = (_QWORD *)*(v19 - 1);
      goto LABEL_19;
    }
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
  }
LABEL_19:
  operator delete(v19, v15);
LABEL_22:
  *Src = v17;
  return Src;
}
