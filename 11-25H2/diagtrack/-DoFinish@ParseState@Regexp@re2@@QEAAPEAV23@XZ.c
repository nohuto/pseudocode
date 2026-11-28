/*
 * XREFs of ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x1801B8DC0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9BF0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B45A0 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1801B8B40 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1801B9000 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 */

struct re2::Regexp *__fastcall re2::Regexp::ParseState::DoFinish(re2::Regexp::ParseState *this)
{
  re2::Regexp *v2; // rcx
  struct re2::Regexp *v3; // rdx

  re2::Regexp::ParseState::DoVerticalBar(this);
  v2 = (re2::Regexp *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = *((_QWORD *)v2 + 2);
  re2::Regexp::Decref(v2);
  re2::Regexp::ParseState::DoCollapse((__int64)this, 6u);
  v3 = (struct re2::Regexp *)*((_QWORD *)this + 4);
  if ( v3 && *((_QWORD *)v3 + 2) )
  {
    **((_DWORD **)this + 3) = 6;
    *(_OWORD *)(*((_QWORD *)this + 3) + 8LL) = *(_OWORD *)((char *)this + 8);
    return 0LL;
  }
  else
  {
    *((_QWORD *)this + 4) = 0LL;
    return re2::Regexp::ParseState::FinishRegexp(this, v3);
  }
}
