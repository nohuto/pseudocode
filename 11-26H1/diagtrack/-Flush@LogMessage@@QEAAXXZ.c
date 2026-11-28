/*
 * XREFs of ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0
 * Callers:
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     _lambda_41830145cc1322012d0c291dbf2ad3a6_::operator() @ 0x180203DD0 (_lambda_41830145cc1322012d0c291dbf2ad3a6_--operator().c)
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1802040A0 (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180204AF0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802053A0 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     ?Rewrite@RE2@re2@@QEBA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVStringPiece@2@PEBV52@H@Z @ 0x180206140 (-Rewrite@RE2@re2@@QEBA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBVStr.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E040 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E800 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020EFB0 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020F770 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020FF30 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180210690 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180210DE0 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180211560 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x180212B30 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180212E70 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1802137B0 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x180213BB0 (-RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z.c)
 *     ?RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z @ 0x180213EF0 (-RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z.c)
 *     ??_GRegexp@re2@@AEAAPEAXI@Z @ 0x1802173E0 (--_GRegexp@re2@@AEAAPEAXI@Z.c)
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x180218250 (-Destroy@Regexp@re2@@AEAAXXZ.c)
 *     ?NumCaptures@Regexp@re2@@QEAAHXZ @ 0x1802198D0 (-NumCaptures@Regexp@re2@@QEAAHXZ.c)
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x18021A150 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 *     ?ShortVisit@NumCapturesWalker@re2@@UEAAHPEAVRegexp@2@H@Z @ 0x18021A260 (-ShortVisit@NumCapturesWalker@re2@@UEAAHPEAVRegexp@2@H@Z.c)
 *     re2::TopEqual @ 0x18021A670 (re2--TopEqual.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18021A930 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180116C2C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall LogMessage::Flush(LogMessage *this)
{
  void *v2; // rsi
  unsigned __int64 v3; // rbx
  size_t v4; // rbx
  __int64 v5; // rbx
  void **v6; // rdi
  FILE *v7; // rax
  const struct std::nothrow_t *v8; // rdx
  void *v9; // rcx
  void *v10[2]; // [rsp+50h] [rbp-38h] BYREF
  __m128i si128; // [rsp+60h] [rbp-28h]

  std::operator<<<std::char_traits<char>>((__int64)this + 8, (__int64)"\n");
  *(_OWORD *)v10 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v10[0]) = 0;
  if ( (*((_DWORD *)this + 32) & 0x22) == 2 || !std::streambuf::pptr((char *)this + 16) )
  {
    if ( (*((_BYTE *)this + 128) & 4) != 0 || !std::streambuf::gptr((char *)this + 16) )
    {
      v4 = 0LL;
      v2 = 0LL;
    }
    else
    {
      v2 = (void *)std::streambuf::eback((char *)this + 16);
      v4 = std::streambuf::egptr((char *)this + 16) - (_QWORD)v2;
    }
  }
  else
  {
    v2 = (void *)std::streambuf::pbase((char *)this + 16);
    v3 = std::streambuf::pptr((char *)this + 16);
    if ( v3 < *((_QWORD *)this + 15) )
      v3 = *((_QWORD *)this + 15);
    v4 = v3 - (_QWORD)v2;
    std::streambuf::epptr((char *)this + 16);
  }
  if ( v2 )
    std::string::assign(v10, v2, v4);
  v5 = si128.m128i_i64[0];
  v6 = v10;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v6 = (void **)v10[0];
  v7 = __acrt_iob_func(2u);
  _o_fwrite(v6, 1LL, v5, v7);
  *(_BYTE *)this = 1;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 1);
    v9 = v10[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 40);
      v9 = (void *)*((_QWORD *)v10[0] - 1);
      if ( (unsigned __int64)((char *)v10[0] - (char *)v9 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v9, v8);
  }
}
