/*
 * XREFs of ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700
 * Callers:
 *     ??1RE2@re2@@QEAA@XZ @ 0x18019FE20 (--1RE2@re2@@QEAA@XZ.c)
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x1801B4840 (-Destroy@Regexp@re2@@AEAAXXZ.c)
 *     ?StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z @ 0x1801B6320 (-StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z.c)
 *     ??1ParseState@Regexp@re2@@QEAA@XZ @ 0x1801B8140 (--1ParseState@Regexp@re2@@QEAA@XZ.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1801B8CA0 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x1801B8F20 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1801B8FA0 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1801B9160 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x1801B9B50 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB5C0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1801BCA40 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z @ 0x1801BCB60 (-RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD0B0 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD390 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF2E0 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     re2::IsAnchorEnd @ 0x1801BFC50 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1801BFE40 (re2--IsAnchorStart.c)
 *     re2::ChildArgsChanged @ 0x1801C3A90 (re2--ChildArgsChanged.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x1801C3E00 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C41A0 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C4500 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801C4B70 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??A?$map@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@@std@@QEAAAEAH$$QEAPEAVRegexp@re2@@@Z @ 0x1801B3B00 (--A-$map@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$pair@QEAVRegexp@re2@@H@s.c)
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x1801B4840 (-Destroy@Regexp@re2@@AEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@PEAU12@@2@@Z @ 0x1801B6DB0 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$p.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::Decref(re2::Regexp *this)
{
  __int16 v2; // ax
  int v3; // edi
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int16 v9; // ax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  re2::Regexp *v11; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+10h]

  v2 = *((_WORD *)this + 2);
  if ( v2 == -1 )
  {
    v12 = &SRWLock;
    AcquireSRWLockExclusive(&SRWLock);
    v11 = this;
    v3 = *(_DWORD *)std::map<re2::Regexp *,int>::operator[](&qword_180473490, (__int64 *)&v11) - 1;
    if ( v3 >= 0xFFFF )
    {
      v11 = this;
      *(_DWORD *)std::map<re2::Regexp *,int>::operator[](&qword_180473490, (__int64 *)&v11) = v3;
    }
    else
    {
      *((_WORD *)this + 2) = v3;
      v4 = qword_180473490;
      v5 = *(_QWORD *)(qword_180473490 + 8);
      v6 = v5;
      v7 = qword_180473490;
      while ( !*(_BYTE *)(v6 + 25) )
      {
        v8 = *(_QWORD *)(v6 + 32);
        if ( v8 >= (unsigned __int64)this )
        {
          if ( *(_BYTE *)(v7 + 25) && (unsigned __int64)this < v8 )
            v7 = v6;
          v4 = v6;
          v6 = *(_QWORD *)v6;
        }
        else
        {
          v6 = *(_QWORD *)(v6 + 16);
        }
      }
      if ( !*(_BYTE *)(v7 + 25) )
        v5 = *(_QWORD *)v7;
      while ( !*(_BYTE *)(v5 + 25) )
      {
        if ( (unsigned __int64)this >= *(_QWORD *)(v5 + 32) )
        {
          v5 = *(_QWORD *)(v5 + 16);
        }
        else
        {
          v7 = v5;
          v5 = *(_QWORD *)v5;
        }
      }
      v10[0] = v4;
      v10[1] = v7;
      std::_Tree<std::_Tmap_traits<re2::Regexp *,int,std::less<re2::Regexp *>,std::allocator<std::pair<re2::Regexp * const,int>>,0>>::_Erase(
        &qword_180473490,
        v10);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  else
  {
    v9 = v2 - 1;
    *((_WORD *)this + 2) = v9;
    if ( !v9 )
      re2::Regexp::Destroy(this);
  }
}
