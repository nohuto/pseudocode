/*
 * XREFs of ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1801A0960
 * Callers:
 *     ?Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@@Z @ 0x1802DEDA0 (-Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV-$basic_string@DU-$char_trait.c)
 *     ?Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802DEDE0 (-Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F830 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1760 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     ?MaxSubmatch@RE2@re2@@SAHAEBVStringPiece@2@@Z @ 0x1801A23C0 (-MaxSubmatch@RE2@re2@@SAHAEBVStringPiece@2@@Z.c)
 *     ?Rewrite@RE2@re2@@QEBA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVStringPiece@2@PEBV52@H@Z @ 0x1801A2500 (-Rewrite@RE2@re2@@QEBA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBVStr.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1801A2CF0 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1801A2DC0 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::RE2::GlobalReplace(void **this, __int64 a2, const struct re2::StringPiece *a3)
{
  int v5; // edi
  void **v6; // rbx
  void **v7; // r15
  int v8; // r12d
  void *v9; // r9
  void **v10; // rax
  int v11; // r8d
  unsigned __int64 v12; // rsi
  unsigned __int64 Size; // rsi
  __int128 v14; // kr00_16
  void **v15; // rdi
  char *v16; // rdi
  __int64 v17; // rdx
  const char *v18; // r8
  int v19; // eax
  __int128 v20; // kr10_16
  void **v21; // rcx
  __int64 v22; // rsi
  __int128 v23; // kr20_16
  void **v24; // rdi
  char *v25; // rdi
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  __m128i v28; // xmm1
  const struct std::nothrow_t *v29; // rdx
  void *v30; // rcx
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh]
  __int64 v34; // [rsp+48h] [rbp-B8h]
  _QWORD v35[2]; // [rsp+50h] [rbp-B0h] BYREF
  const struct re2::StringPiece *v36; // [rsp+60h] [rbp-A0h]
  void *Src[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v38; // [rsp+78h] [rbp-88h]
  unsigned __int64 v39; // [rsp+90h] [rbp-70h] BYREF
  __int64 v40; // [rsp+98h] [rbp-68h]
  __int64 v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  __int64 v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  __int64 v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  __int64 v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  __int64 v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  __int64 v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  __int64 v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  __int64 v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  __int64 v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  __int64 v59; // [rsp+130h] [rbp+30h]
  __int64 v60; // [rsp+138h] [rbp+38h]
  __int64 v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  __int64 v63; // [rsp+150h] [rbp+50h]
  __int64 v64; // [rsp+158h] [rbp+58h]
  __int64 v65; // [rsp+160h] [rbp+60h]
  __int64 v66; // [rsp+168h] [rbp+68h]
  __int64 v67; // [rsp+170h] [rbp+70h]
  __int64 v68; // [rsp+178h] [rbp+78h]
  __int64 v69; // [rsp+180h] [rbp+80h]
  __int64 v70; // [rsp+188h] [rbp+88h]
  __int64 v71; // [rsp+190h] [rbp+90h]
  __int64 v72; // [rsp+198h] [rbp+98h]

  v36 = a3;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v5 = re2::RE2::MaxSubmatch(a3) + 1;
  v33 = v5;
  if ( v5 > *(_DWORD *)(a2 + 64) + 1 || v5 > 17 )
    return 0LL;
  v6 = this;
  if ( (unsigned __int64)this[3] > 0xF )
    v6 = (void **)*this;
  v7 = (void **)((char *)this[2] + (_QWORD)v6);
  v34 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_QWORD *)&v38 = 0LL;
  *((_QWORD *)&v38 + 1) = 15LL;
  LOBYTE(Src[0]) = 0;
  v8 = 0;
  if ( v6 > v7 )
    goto LABEL_48;
  do
  {
    if ( dword_180466000 != -1 && v8 >= dword_180466000 )
      break;
    v9 = this[2];
    v35[1] = v9;
    if ( (unsigned __int64)this[3] <= 0xF )
    {
      v35[0] = this;
      v10 = this;
    }
    else
    {
      v10 = (void **)*this;
      v35[0] = *this;
    }
    if ( !(unsigned __int8)re2::RE2::Match(a2, v35, (char *)v6 - (char *)v10, v9, 0, &v39, v5) )
      break;
    v12 = v39;
    if ( (unsigned __int64)v6 < v39 )
    {
      Size = v39 - (_QWORD)v6;
      v14 = v38;
      if ( v39 - (unsigned __int64)v6 > *((_QWORD *)&v38 + 1) - (_QWORD)v38 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          Src,
          Size,
          0LL,
          v6,
          Size);
      }
      else
      {
        *(_QWORD *)&v38 = Size + v38;
        v15 = Src;
        if ( *((_QWORD *)&v14 + 1) > 0xFuLL )
          v15 = (void **)Src[0];
        v16 = (char *)v15 + v14;
        memmove_0(v16, v6, Size);
        v16[Size] = 0;
        v5 = v33;
      }
      v12 = v39;
    }
    if ( v12 != v34 || v40 )
    {
      re2::RE2::Rewrite(a2, Src, v36, &v39, v5);
      v6 = (void **)(v39 + v40);
      v34 = v39 + v40;
      ++v8;
    }
    else
    {
      if ( *(_DWORD *)(a2 + 16) == 1 )
      {
        v17 = 4LL;
        if ( (char *)v7 - (char *)v6 < 4 )
          v17 = (unsigned int)((_DWORD)v7 - (_DWORD)v6);
        if ( (unsigned int)re2::fullrune((re2 *)v6, (const char *)v17, v11) )
        {
          v19 = re2::chartorune((re2 *)&v32, (int *)v6, v18);
          if ( v32 <= 1114111 )
          {
            if ( v19 != 1 || v32 != 65533 )
            {
              v22 = v19;
              v23 = v38;
              if ( (unsigned __int64)v19 > *((_QWORD *)&v38 + 1) - (_QWORD)v38 )
              {
                std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
                  Src,
                  v19,
                  0LL,
                  v6,
                  v19);
                v6 = (void **)((char *)v6 + v22);
              }
              else
              {
                *(_QWORD *)&v38 = v19 + (_QWORD)v38;
                v24 = Src;
                if ( *((_QWORD *)&v23 + 1) > 0xFuLL )
                  v24 = (void **)Src[0];
                v25 = (char *)v24 + v23;
                memmove_0(v25, v6, v19);
                v25[v22] = 0;
                v6 = (void **)((char *)v6 + v22);
              }
              goto LABEL_42;
            }
          }
          else
          {
            v32 = 65533;
          }
        }
      }
      if ( v6 < v7 )
      {
        v20 = v38;
        v21 = Src;
        if ( *((_QWORD *)&v38 + 1) != (_QWORD)v38 )
        {
          *(_QWORD *)&v38 = v38 + 1;
          if ( *((_QWORD *)&v20 + 1) > 0xFuLL )
            v21 = (void **)Src[0];
          *(_WORD *)((char *)v21 + v20) = *(unsigned __int8 *)v6;
          v6 = (void **)((char *)v6 + 1);
          goto LABEL_42;
        }
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          Src,
          1uLL,
          0LL,
          v6,
          1uLL);
      }
      v6 = (void **)((char *)v6 + 1);
    }
LABEL_42:
    v5 = v33;
  }
  while ( v6 <= v7 );
  if ( !v8 )
  {
LABEL_48:
    v8 = 0;
    goto LABEL_49;
  }
  if ( v6 < v7 )
    std::string::append(Src, v6, (char *)v7 - (char *)v6);
  if ( Src != this )
  {
    v26 = *(_OWORD *)Src;
    v27 = v38;
    *(_OWORD *)Src = *(_OWORD *)this;
    v28 = *((__m128i *)this + 1);
    *(_QWORD *)&v38 = this[2];
    *(_OWORD *)this = v26;
    *((_OWORD *)this + 1) = v27;
    *((_QWORD *)&v38 + 1) = _mm_srli_si128(v28, 8).m128i_u64[0];
  }
LABEL_49:
  if ( *((_QWORD *)&v38 + 1) > 0xFuLL )
  {
    v29 = (const struct std::nothrow_t *)(*((_QWORD *)&v38 + 1) + 1LL);
    v30 = Src[0];
    if ( (unsigned __int64)(*((_QWORD *)&v38 + 1) + 1LL) >= 0x1000 )
    {
      v29 = (const struct std::nothrow_t *)(*((_QWORD *)&v38 + 1) + 40LL);
      v30 = (void *)*((_QWORD *)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v30 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v30, v29);
        __debugbreak();
      }
    }
    operator delete(v30, v29);
  }
  return (unsigned int)v8;
}
