/*
 * XREFs of ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802207E0
 * Callers:
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x18021CDE0 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x18021CEB0 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x18021FDB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x180220680 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?Contains@CharClassBuilder@re2@@QEAA_NH@Z @ 0x180217E70 (-Contains@CharClassBuilder@re2@@QEAA_NH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x180219BB0 (-RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x18021D9E0 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x180226D10 (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::Regexp::ParseState::PushRegexp(re2::Regexp::ParseState *this, struct re2::Regexp *a2)
{
  re2::CharClassBuilder *v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  int v7; // esi
  void *v8; // rax
  int v9; // r8d
  void *v10; // rax

  re2::Regexp::ParseState::MaybeConcatString((__int64)this, (const struct std::nothrow_t *)0xFFFFFFFFLL, 0);
  if ( *(_BYTE *)a2 == 20 )
  {
    v4 = (re2::CharClassBuilder *)*((_QWORD *)a2 + 4);
    if ( v4 )
    {
      re2::CharClassBuilder::RemoveAbove(v4, *((_DWORD *)this + 11));
      v5 = *((_QWORD *)a2 + 4);
      v6 = *(_DWORD *)(v5 + 8);
      if ( v6 == 1 )
      {
        v7 = *(_DWORD *)(**(_QWORD **)(v5 + 16) + 28LL);
        re2::Regexp::Decref(a2);
        v8 = operator new(0x28uLL);
        if ( v8 )
          a2 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v8, 3, *(_DWORD *)this);
        else
          a2 = 0LL;
LABEL_13:
        *((_DWORD *)a2 + 6) = v7;
        goto LABEL_14;
      }
      if ( v6 == 2 )
      {
        v9 = *(_DWORD *)(**(_QWORD **)(v5 + 16) + 28LL);
        if ( (unsigned int)(v9 - 65) <= 0x19 )
        {
          v7 = v9 + 32;
          if ( re2::CharClassBuilder::Contains((re2::CharClassBuilder *)v5, v9 + 32) )
          {
            re2::Regexp::Decref(a2);
            v10 = operator new(0x28uLL);
            if ( v10 )
              a2 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v10, 3, *(_WORD *)this | 1u);
            else
              a2 = 0LL;
            goto LABEL_13;
          }
        }
      }
    }
  }
LABEL_14:
  if ( *(_BYTE *)a2 < 0x16u )
    *((_BYTE *)a2 + 1) = re2::Regexp::ComputeSimple(a2);
  *((_QWORD *)a2 + 2) = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = a2;
  return 1;
}
