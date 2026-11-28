/*
 * XREFs of re2::trunc @ 0x180206550
 * Callers:
 *     _lambda_41830145cc1322012d0c291dbf2ad3a6_::operator() @ 0x180203DD0 (_lambda_41830145cc1322012d0c291dbf2ad3a6_--operator().c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180204AF0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?substr@StringPiece@re2@@QEBA?AV12@_K0@Z @ 0x180206730 (-substr@StringPiece@re2@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall re2::trunc(_QWORD *a1, __int64 a2)
{
  size_t v3; // r8
  const void *v4; // rdx
  __int64 v5; // rax
  const void *v6; // rdx
  size_t v7; // r8
  _QWORD *v8; // rax
  const struct std::nothrow_t *v9; // rdx
  void *v10; // rcx
  _QWORD *v12; // [rsp+38h] [rbp-40h] BYREF
  void *Src[2]; // [rsp+48h] [rbp-30h] BYREF
  __m128i si128; // [rsp+58h] [rbp-20h]

  v12 = a1;
  v3 = *(_QWORD *)(a2 + 8);
  if ( v3 >= 0x64 )
  {
    v5 = re2::StringPiece::substr(a2, &v12, 0LL, 100LL);
    v6 = *(const void **)v5;
    if ( *(_QWORD *)v5 )
    {
      v7 = *(_QWORD *)(v5 + 8);
      *(_OWORD *)Src = 0LL;
      si128 = 0LL;
      std::string::_Construct<1,char const *>(Src, v6, v7);
    }
    else
    {
      *(_OWORD *)Src = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOBYTE(Src[0]) = 0;
    }
    v8 = std::string::append(Src, "...", 3uLL);
    *(_OWORD *)a1 = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
    *(_OWORD *)a1 = *(_OWORD *)v8;
    *((_OWORD *)a1 + 1) = *((_OWORD *)v8 + 1);
    v8[2] = 0LL;
    v8[3] = 15LL;
    *(_BYTE *)v8 = 0;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v9 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 1);
      v10 = Src[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 40);
        v10 = (void *)*((_QWORD *)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v10 - 8) > 0x1F )
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      operator delete(v10, v9);
    }
  }
  else
  {
    v4 = *(const void **)a2;
    *(_OWORD *)a1 = 0LL;
    a1[2] = 0LL;
    if ( v4 )
    {
      a1[3] = 0LL;
      std::string::_Construct<1,char const *>(a1, v4, v3);
    }
    else
    {
      a1[3] = 15LL;
      *(_BYTE *)a1 = 0;
    }
  }
  return a1;
}
