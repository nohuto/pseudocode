/*
 * XREFs of ?Text@RegexpStatus@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18021A4C0
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180204AF0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     strlen_0 @ 0x180228D8D (strlen_0.c)
 */

// Hidden C++ exception states: #wind=2
__m128i *__fastcall re2::RegexpStatus::Text(unsigned int *a1, __m128i *a2)
{
  __int64 v4; // rax
  const char *v5; // rbx
  size_t v6; // rax
  const char *v7; // rbx
  size_t v8; // rax
  void **v9; // rdx
  const struct std::nothrow_t *v10; // rdx
  void *v11; // rcx
  void *v13[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v14; // [rsp+50h] [rbp-58h]
  __m128i Src; // [rsp+60h] [rbp-48h] BYREF
  __m128i si128; // [rsp+70h] [rbp-38h]

  v4 = *a1;
  if ( *((_QWORD *)a1 + 2) )
  {
    Src = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    Src.m128i_i8[0] = 0;
    if ( (unsigned int)v4 > 0xE )
      v4 = 1LL;
    v7 = off_180479060[v4];
    *(_OWORD *)v13 = 0LL;
    v14 = 0LL;
    v8 = strlen_0(v7);
    std::string::_Construct<1,char const *>(v13, v7, v8);
    v9 = v13;
    if ( *((_QWORD *)&v14 + 1) > 0xFuLL )
      v9 = (void **)v13[0];
    std::string::append(&Src, v9, v14);
    if ( *((_QWORD *)&v14 + 1) > 0xFuLL )
    {
      v10 = (const struct std::nothrow_t *)(*((_QWORD *)&v14 + 1) + 1LL);
      v11 = v13[0];
      if ( (unsigned __int64)(*((_QWORD *)&v14 + 1) + 1LL) >= 0x1000 )
      {
        v10 = (const struct std::nothrow_t *)(*((_QWORD *)&v14 + 1) + 40LL);
        v11 = (void *)*((_QWORD *)v13[0] - 1);
        if ( (unsigned __int64)((char *)v13[0] - (char *)v11 - 8) > 0x1F )
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      operator delete(v11, v10);
    }
    std::string::append(&Src, ": ", 2uLL);
    std::string::append(&Src, *((const void **)a1 + 1), *((_QWORD *)a1 + 2));
    *a2 = Src;
    a2[1] = si128;
  }
  else
  {
    if ( (unsigned int)v4 > 0xE )
      LODWORD(v4) = 1;
    v5 = off_180479060[(unsigned int)v4];
    *a2 = 0LL;
    a2[1].m128i_i64[0] = 0LL;
    a2[1].m128i_i64[1] = 0LL;
    v6 = strlen_0(v5);
    std::string::_Construct<1,char const *>(a2, v5, v6);
  }
  return a2;
}
