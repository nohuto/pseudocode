/*
 * XREFs of ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802045F0
 * Callers:
 *     ?Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@@Z @ 0x1802FD7D0 (-Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV-$basic_string@DU-$char_trait.c)
 *     ?Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802FD810 (-Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802053A0 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     ?MaxSubmatch@RE2@re2@@SAHAEBVStringPiece@2@@Z @ 0x180206000 (-MaxSubmatch@RE2@re2@@SAHAEBVStringPiece@2@@Z.c)
 *     ?Rewrite@RE2@re2@@QEBA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVStringPiece@2@PEBV52@H@Z @ 0x180206140 (-Rewrite@RE2@re2@@QEBA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBVStr.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1802068D0 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1802069A0 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::RE2::GlobalReplace(void **this, __int64 a2, const struct re2::StringPiece *a3)
{
  __int64 v3; // r13
  int v5; // edx
  void **v6; // rbx
  void **v7; // r15
  size_t v8; // rdi
  int v9; // r12d
  void *v10; // r9
  void **v11; // rax
  int v12; // r8d
  size_t v13; // rsi
  size_t v14; // r15
  void **v15; // rax
  char *v16; // rdi
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rcx
  char *v19; // r12
  size_t v20; // r8
  char *v21; // r15
  const struct std::nothrow_t *v22; // rdx
  char *v23; // rax
  __int64 v24; // rdx
  const char *v25; // r8
  int v26; // eax
  __int64 v27; // rdi
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  __m128i v30; // xmm0
  const struct std::nothrow_t *v31; // rdx
  void *v32; // rcx
  int v34; // [rsp+40h] [rbp-C0h]
  int v35; // [rsp+44h] [rbp-BCh] BYREF
  int v36; // [rsp+48h] [rbp-B8h]
  void **v37; // [rsp+50h] [rbp-B0h]
  char *v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  _QWORD v41[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v42; // [rsp+80h] [rbp-80h]
  const struct re2::StringPiece *v43; // [rsp+88h] [rbp-78h]
  void *Src[2]; // [rsp+90h] [rbp-70h] BYREF
  size_t Size[2]; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v46; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-48h]
  __int64 v48; // [rsp+C0h] [rbp-40h]
  __int64 v49; // [rsp+C8h] [rbp-38h]
  __int64 v50; // [rsp+D0h] [rbp-30h]
  __int64 v51; // [rsp+D8h] [rbp-28h]
  __int64 v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  __int64 v54; // [rsp+F0h] [rbp-10h]
  __int64 v55; // [rsp+F8h] [rbp-8h]
  __int64 v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  __int64 v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  __int64 v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+128h] [rbp+28h]
  __int64 v62; // [rsp+130h] [rbp+30h]
  __int64 v63; // [rsp+138h] [rbp+38h]
  __int64 v64; // [rsp+140h] [rbp+40h]
  __int64 v65; // [rsp+148h] [rbp+48h]
  __int64 v66; // [rsp+150h] [rbp+50h]
  __int64 v67; // [rsp+158h] [rbp+58h]
  __int64 v68; // [rsp+160h] [rbp+60h]
  __int64 v69; // [rsp+168h] [rbp+68h]
  __int64 v70; // [rsp+170h] [rbp+70h]
  __int64 v71; // [rsp+178h] [rbp+78h]
  __int64 v72; // [rsp+180h] [rbp+80h]
  __int64 v73; // [rsp+188h] [rbp+88h]
  __int64 v74; // [rsp+190h] [rbp+90h]
  __int64 v75; // [rsp+198h] [rbp+98h]
  __int64 v76; // [rsp+1A0h] [rbp+A0h]
  __int64 v77; // [rsp+1A8h] [rbp+A8h]
  __int64 v78; // [rsp+1B0h] [rbp+B0h]
  __int64 v79; // [rsp+1B8h] [rbp+B8h]

  v43 = a3;
  v3 = a2;
  v39 = a2;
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
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v5 = re2::RE2::MaxSubmatch(a3) + 1;
  v36 = v5;
  if ( v5 > *(_DWORD *)(v3 + 64) + 1 || v5 > 17 )
    return 0LL;
  v6 = this;
  if ( (unsigned __int64)this[3] > 0xF )
    v6 = (void **)*this;
  v7 = (void **)((char *)this[2] + (_QWORD)v6);
  v37 = v7;
  v40 = 0LL;
  *(_OWORD *)Src = 0LL;
  Size[0] = 0LL;
  v8 = 15LL;
  Size[1] = 15LL;
  LOBYTE(Src[0]) = 0;
  v9 = 0;
  v34 = 0;
  if ( v6 > v7 )
    goto LABEL_55;
  while ( dword_180479000 == -1 || v9 < dword_180479000 )
  {
    v10 = this[2];
    v41[1] = v10;
    if ( (unsigned __int64)this[3] <= 0xF )
    {
      v41[0] = this;
      v11 = this;
    }
    else
    {
      v11 = (void **)*this;
      v41[0] = *this;
    }
    if ( !(unsigned __int8)re2::RE2::Match(v3, v41, (char *)v6 - (char *)v11, v10, 0, &v46, v5) )
      break;
    if ( (unsigned __int64)v6 < v46 )
    {
      v13 = v46 - (_QWORD)v6;
      v14 = Size[0];
      if ( v46 - (unsigned __int64)v6 > v8 - Size[0] )
      {
        if ( 0x7FFFFFFFFFFFFFFFLL - Size[0] < v13 )
          std::_Xlen_string();
        v17 = v8;
        v8 = (v13 + Size[0]) | 0xF;
        if ( v8 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v18 = v17 >> 1;
          if ( v17 <= 0x7FFFFFFFFFFFFFFFLL - (v17 >> 1) )
          {
            if ( v8 < v18 + v17 )
              v8 = v18 + v17;
          }
          else
          {
            v8 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v8 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v19 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v8 + 1);
        Size[0] = v13 + v14;
        Size[1] = v8;
        v42 = &v19[v14];
        v38 = &v19[v14 + v13];
        v20 = v14;
        if ( v17 <= 0xF )
        {
          memcpy_0(v19, Src, v14);
          memcpy_0(&v19[v14], v6, v13);
          *v38 = 0;
        }
        else
        {
          v21 = (char *)Src[0];
          memcpy_0(v19, Src[0], v20);
          memcpy_0(v42, v6, v13);
          *v38 = 0;
          v22 = (const struct std::nothrow_t *)(v17 + 1);
          v23 = v21;
          if ( v17 + 1 >= 0x1000 )
          {
            v22 = (const struct std::nothrow_t *)(v17 + 40);
            v21 = (char *)*((_QWORD *)v21 - 1);
            if ( (unsigned __int64)(v23 - v21 - 8) > 0x1F )
              _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
          }
          operator delete(v21, v22);
        }
        Src[0] = v19;
        v3 = v39;
        v9 = v34;
      }
      else
      {
        Size[0] += v13;
        v15 = Src;
        if ( v8 > 0xF )
          v15 = (void **)Src[0];
        v16 = (char *)v15 + v14;
        memmove_0((char *)v15 + v14, v6, v13);
        v16[v13] = 0;
        v8 = Size[1];
      }
      v7 = v37;
    }
    if ( v46 != v40 || v47 )
    {
      re2::RE2::Rewrite(v3, Src, v43, &v46, v36);
      v6 = (void **)(v46 + v47);
      v40 = v46 + v47;
      v34 = ++v9;
      goto LABEL_46;
    }
    if ( *(_DWORD *)(v3 + 16) == 1 )
    {
      v24 = 4LL;
      if ( (char *)v7 - (char *)v6 < 4 )
        v24 = (unsigned int)((_DWORD)v7 - (_DWORD)v6);
      if ( (unsigned int)re2::fullrune((re2 *)v6, (const char *)v24, v12) )
      {
        v26 = re2::chartorune((re2 *)&v35, (int *)v6, v25);
        if ( v35 <= 1114111 )
        {
          if ( v26 != 1 || v35 != 65533 )
          {
            v27 = v26;
            std::string::append(Src, v6, v26);
            v6 = (void **)((char *)v6 + v27);
LABEL_46:
            v8 = Size[1];
            goto LABEL_47;
          }
        }
        else
        {
          v35 = 65533;
        }
      }
    }
    if ( v6 < v7 )
    {
      std::string::append(Src, v6, 1uLL);
      v8 = Size[1];
    }
    v6 = (void **)((char *)v6 + 1);
LABEL_47:
    if ( v6 > v7 )
      break;
    v5 = v36;
  }
  if ( !v9 )
  {
LABEL_55:
    v9 = 0;
    goto LABEL_56;
  }
  if ( v6 < v7 )
  {
    std::string::append(Src, v6, (char *)v7 - (char *)v6);
    v8 = Size[1];
  }
  if ( Src != this )
  {
    v28 = *(_OWORD *)Size;
    v29 = *(_OWORD *)this;
    v30 = *((__m128i *)this + 1);
    *(_OWORD *)this = *(_OWORD *)Src;
    *((_OWORD *)this + 1) = v28;
    v8 = _mm_srli_si128(v30, 8).m128i_u64[0];
    Src[0] = (void *)v29;
  }
LABEL_56:
  if ( v8 > 0xF )
  {
    v31 = (const struct std::nothrow_t *)(v8 + 1);
    v32 = Src[0];
    if ( v8 + 1 >= 0x1000 )
    {
      v31 = (const struct std::nothrow_t *)(v8 + 40);
      v32 = (void *)*((_QWORD *)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v32 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v32, v31);
  }
  return (unsigned int)v9;
}
