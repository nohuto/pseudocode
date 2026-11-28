/*
 * XREFs of ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1801B8FA0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1801BBFB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180080980 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x1801B3730 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?Contains@CharClassBuilder@re2@@QEAA_NH@Z @ 0x1801B45C0 (-Contains@CharClassBuilder@re2@@QEAA_NH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x1801B5B60 (-RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x1801B9B50 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1801C3B20 (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall re2::Regexp::ParseState::DoLeftParen(re2::Regexp::ParseState *this, const struct re2::StringPiece *a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  const void *v8; // rdx
  size_t v9; // r8
  re2::CharClassBuilder *v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edi
  void *v14; // rax
  int v15; // edi
  void *v16; // rax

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
  re2::Regexp::ParseState::MaybeConcatString(this, 0xFFFFFFFFLL);
  if ( *(_BYTE *)v5 == 20 )
  {
    v10 = *(re2::CharClassBuilder **)(v5 + 32);
    if ( v10 )
    {
      re2::CharClassBuilder::RemoveAbove(v10, *((_DWORD *)this + 11));
      v11 = *(_QWORD *)(v5 + 32);
      v12 = *(_DWORD *)(v11 + 8);
      if ( v12 == 1 )
      {
        v13 = *(_DWORD *)(**(_QWORD **)(v11 + 16) + 28LL);
        re2::Regexp::Decref((re2::Regexp *)v5);
        v14 = operator new(0x28uLL);
        if ( v14 )
          v5 = re2::Regexp::Regexp((__int64)v14, 3, *(_DWORD *)this);
        else
          v5 = 0LL;
LABEL_23:
        *(_DWORD *)(v5 + 24) = v13;
        goto LABEL_24;
      }
      if ( v12 == 2 )
      {
        v15 = *(_DWORD *)(**(_QWORD **)(v11 + 16) + 28LL);
        if ( (unsigned int)(v15 - 65) <= 0x19 )
        {
          v13 = v15 + 32;
          if ( re2::CharClassBuilder::Contains((re2::CharClassBuilder *)v11, v13) )
          {
            re2::Regexp::Decref((re2::Regexp *)v5);
            v16 = operator new(0x28uLL);
            if ( v16 )
              v5 = re2::Regexp::Regexp((__int64)v16, 3, *(_WORD *)this | 1u);
            else
              v5 = 0LL;
            goto LABEL_23;
          }
        }
      }
    }
  }
LABEL_24:
  if ( *(_BYTE *)v5 < 0x16u )
    *(_BYTE *)(v5 + 1) = re2::Regexp::ComputeSimple((re2::Regexp *)v5);
  *(_QWORD *)(v5 + 16) = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v5;
  return 1;
}
