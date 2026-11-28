/*
 * XREFs of re2::trunc @ 0x1801A2760
 * Callers:
 *     _lambda_41830145cc1322012d0c291dbf2ad3a6_::operator() @ 0x18019FFD0 (_lambda_41830145cc1322012d0c291dbf2ad3a6_--operator().c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0C60 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180080980 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F6D0 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     ?substr@StringPiece@re2@@QEBA?AV12@_K0@Z @ 0x1801A29A0 (-substr@StringPiece@re2@@QEBA-AV12@_K0@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall re2::trunc(_QWORD *a1, __int64 a2)
{
  size_t v3; // r8
  const void *v4; // rdx
  __int64 v5; // rax
  const void *v6; // rdx
  size_t v7; // r8
  __m128i v8; // kr00_16
  void **v9; // rbx
  _BYTE *v10; // rbx
  _OWORD *v11; // rax
  const struct std::nothrow_t *v12; // rdx
  void *v13; // rcx
  _QWORD *v15; // [rsp+38h] [rbp-40h] BYREF
  void *Src[2]; // [rsp+48h] [rbp-30h] BYREF
  __m128i si128; // [rsp+58h] [rbp-20h]

  v15 = a1;
  v3 = *(_QWORD *)(a2 + 8);
  if ( v3 >= 0x64 )
  {
    v5 = re2::StringPiece::substr(a2, &v15, 0LL, 100LL);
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
    v8 = si128;
    if ( si128.m128i_i64[1] - si128.m128i_i64[0] < 3uLL )
    {
      v11 = std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
              Src,
              3uLL,
              0LL,
              "...",
              3uLL);
    }
    else
    {
      si128.m128i_i64[0] += 3LL;
      v9 = Src;
      if ( v8.m128i_i64[1] > 0xFuLL )
        v9 = (void **)Src[0];
      v10 = (char *)v9 + v8.m128i_i64[0];
      memmove_0(v10, "...", 3uLL);
      v10[3] = 0;
      v11 = Src;
    }
    *(_OWORD *)a1 = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
    *(_OWORD *)a1 = *v11;
    *((_OWORD *)a1 + 1) = v11[1];
    *((_QWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 3) = 15LL;
    *(_BYTE *)v11 = 0;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v12 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 1);
      v13 = Src[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 40);
        v13 = (void *)*((_QWORD *)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v13 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v13, v12);
          __debugbreak();
        }
      }
      operator delete(v13, v12);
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
