/*
 * XREFs of ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x180220680
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x180216FE0 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?CycleFoldRune@re2@@YAHH@Z @ 0x18021CA80 (-CycleFoldRune@re2@@YAHH@Z.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x18021D9E0 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802207E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall re2::Regexp::ParseState::PushLiteral(re2::Regexp::ParseState *this, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // edi
  void *v5; // rax
  re2::CharClassBuilder *v6; // rdi
  __int64 v7; // rbp
  re2::CharClassBuilder *v8; // rax
  unsigned int v9; // edi
  struct re2::Regexp *v10; // rdx
  void *v11; // rax
  __int64 v12; // rdi
  void *v14; // rax

  v2 = a2;
  v4 = *(_DWORD *)this;
  if ( (*(_DWORD *)this & 1) == 0 || (unsigned int)re2::CycleFoldRune((re2 *)a2) == a2 )
  {
    if ( (v4 & 0x800) != 0 && v2 == 10 )
    {
      v11 = operator new(0x28uLL);
      if ( v11 )
        v12 = re2::Regexp::Regexp((__int64)v11, 1, *(_DWORD *)this);
      else
        v12 = 0LL;
    }
    else
    {
      if ( re2::Regexp::ParseState::MaybeConcatString((__int64)this, (const struct std::nothrow_t *)v2, v4) )
        return 1;
      v14 = operator new(0x28uLL);
      if ( v14 )
        v12 = re2::Regexp::Regexp((__int64)v14, 3, *(_DWORD *)this);
      else
        v12 = 0LL;
      *(_DWORD *)(v12 + 24) = v2;
    }
    v10 = (struct re2::Regexp *)v12;
  }
  else
  {
    v5 = operator new(0x28uLL);
    v6 = 0LL;
    if ( v5 )
      v7 = re2::Regexp::Regexp((__int64)v5, 20, *(_WORD *)this & 0x3FFE);
    else
      v7 = 0LL;
    v8 = (re2::CharClassBuilder *)operator new(0x20uLL);
    if ( v8 )
      v6 = re2::CharClassBuilder::CharClassBuilder(v8);
    *(_QWORD *)(v7 + 32) = v6;
    v9 = v2;
    do
    {
      if ( (*(_DWORD *)this & 0x800) == 0 || v2 != 10 )
        re2::CharClassBuilder::AddRange(*(re2::CharClassBuilder **)(v7 + 32), v2, v2);
      v2 = re2::CycleFoldRune((re2 *)v2);
    }
    while ( v2 != v9 );
    v10 = (struct re2::Regexp *)v7;
  }
  return re2::Regexp::ParseState::PushRegexp(this, v10);
}
