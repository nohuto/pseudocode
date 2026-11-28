/*
 * XREFs of ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x18021CEB0
 * Callers:
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x18021CD60 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18021CB50 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x18021D9E0 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802207E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall re2::Regexp::ParseState::DoVerticalBar(re2::Regexp **this)
{
  re2::Regexp *v2; // rax
  struct re2::Regexp *v3; // rdi
  void *v4; // rax
  struct re2::Regexp *v5; // rax
  re2::Regexp *v6; // rdx
  re2::Regexp **v7; // rcx
  re2::Regexp *v8; // r8
  unsigned int v9; // r9d
  char v11; // al
  int v12; // eax
  void *v13; // rax

  re2::Regexp::ParseState::MaybeConcatString(this, 0xFFFFFFFFLL, 0LL);
  v2 = this[4];
  v3 = 0LL;
  if ( !v2 || *(_BYTE *)v2 >= 0x16u )
  {
    v4 = operator new(0x28uLL);
    if ( v4 )
      v5 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v4, 2, *(_DWORD *)this);
    else
      v5 = 0LL;
    re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)this, v5);
  }
  re2::Regexp::ParseState::DoCollapse((__int64)this, 5u);
  v6 = this[4];
  if ( !v6 || (v7 = (re2::Regexp **)*((_QWORD *)v6 + 2)) == 0LL || *(_BYTE *)v7 != 23 )
  {
    v13 = operator new(0x28uLL);
    if ( v13 )
      v3 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v13, 23, *(_DWORD *)this);
    return re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)this, v3);
  }
  v8 = v7[2];
  if ( !v8 )
  {
LABEL_13:
    *((_QWORD *)v6 + 2) = v8;
    v7[2] = v6;
    this[4] = (re2::Regexp *)v7;
    return 1;
  }
  v9 = *(unsigned __int8 *)v6;
  if ( (_BYTE)v9 == 12 )
  {
    v11 = *(_BYTE *)v8;
    if ( *(_BYTE *)v8 != 12 )
    {
      if ( v11 != 3 && v11 != 20 )
        goto LABEL_13;
      *((_QWORD *)v6 + 2) = *((_QWORD *)v8 + 2);
      v7[2] = v6;
      this[4] = (re2::Regexp *)v7;
      re2::Regexp::Decref(v8);
      return 1;
    }
  }
  else if ( *(_BYTE *)v8 != 12 )
  {
    goto LABEL_13;
  }
  if ( (unsigned __int8)v9 > 0x14u )
    goto LABEL_13;
  v12 = 1052680;
  if ( !_bittest(&v12, v9) )
    goto LABEL_13;
  this[4] = (re2::Regexp *)v7;
  re2::Regexp::Decref(v6);
  return 1;
}
