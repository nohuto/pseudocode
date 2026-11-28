/*
 * XREFs of ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x18021CDE0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x18021FDB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall re2::Regexp::ParseState::DoLeftParen(re2::Regexp::ParseState *this, const struct re2::StringPiece *a2)
{
  void *v4; // rax
  __int64 v5; // rsi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  const void *v8; // rdx
  size_t v9; // r8

  v4 = operator new(0x28uLL);
  if ( v4 )
    v5 = re2::Regexp::Regexp((__int64)v4, 22, *(_DWORD *)this);
  else
    v5 = 0LL;
  *(_DWORD *)(v5 + 24) = ++*((_DWORD *)this + 10);
  if ( *(_QWORD *)a2 )
  {
    v6 = operator new(0x20uLL);
    v7 = v6;
    if ( v6 )
    {
      v8 = *(const void **)a2;
      if ( *(_QWORD *)a2 )
      {
        v9 = *((_QWORD *)a2 + 1);
        *(_OWORD *)v6 = 0LL;
        v6[2] = 0LL;
        v6[3] = 0LL;
        std::string::_Construct<1,char const *>(v6, v8, v9);
      }
      else
      {
        *(_OWORD *)v6 = 0LL;
        v6[2] = 0LL;
        v6[3] = 15LL;
        *(_BYTE *)v6 = 0;
      }
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)(v5 + 32) = v7;
  }
  return re2::Regexp::ParseState::PushRegexp(this, (struct re2::Regexp *)v5);
}
