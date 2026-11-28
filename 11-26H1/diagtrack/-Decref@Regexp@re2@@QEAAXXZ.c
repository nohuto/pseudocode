/*
 * XREFs of ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110
 * Callers:
 *     ??1RE2@re2@@QEAA@XZ @ 0x180203C10 (--1RE2@re2@@QEAA@XZ.c)
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x180218250 (-Destroy@Regexp@re2@@AEAAXXZ.c)
 *     ?StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z @ 0x18021A330 (-StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z.c)
 *     ??1ParseState@Regexp@re2@@QEAA@XZ @ 0x18021BF60 (--1ParseState@Regexp@re2@@QEAA@XZ.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18021CB50 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x18021CD60 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x18021CEB0 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x18021D9E0 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802207E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z @ 0x180220910 (-RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180220EF0 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802211E0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     re2::IsAnchorEnd @ 0x1802237E0 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1802239A0 (re2--IsAnchorStart.c)
 *     re2::ChildArgsChanged @ 0x180226C80 (re2--ChildArgsChanged.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x180226F80 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x180227270 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1802275C0 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x180227AE0 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??A?$map@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@@std@@QEAAAEAH$$QEAPEAVRegexp@re2@@@Z @ 0x180217240 (--A-$map@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$pair@QEAVRegexp@re2@@H@s.c)
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x180218250 (-Destroy@Regexp@re2@@AEAAXXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@PEAU12@@2@@Z @ 0x18021AC10 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$p.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::Decref(re2::Regexp *this)
{
  __int16 v2; // ax
  int v3; // edi
  __int64 *v4; // r9
  __int64 *v5; // rax
  __int64 *v6; // rcx
  __int64 *i; // rdx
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
    v3 = *(_DWORD *)std::map<re2::Regexp *,int>::operator[]((__int64 *)&xmmword_180486218, (__int64 *)&v11) - 1;
    if ( v3 >= 0xFFFF )
    {
      v11 = this;
      *(_DWORD *)std::map<re2::Regexp *,int>::operator[]((__int64 *)&xmmword_180486218, (__int64 *)&v11) = v3;
    }
    else
    {
      *((_WORD *)this + 2) = v3;
      v4 = (__int64 *)xmmword_180486218;
      v5 = *(__int64 **)(xmmword_180486218 + 8);
      v6 = v5;
      for ( i = (__int64 *)xmmword_180486218; !*((_BYTE *)v6 + 25); v6 = (__int64 *)*v6 )
      {
        v8 = v6[4];
        if ( v8 >= (unsigned __int64)this )
        {
          if ( *((_BYTE *)i + 25) && (unsigned __int64)this < v8 )
            i = v6;
          v4 = v6;
        }
        else
        {
          v6 += 2;
        }
      }
      if ( !*((_BYTE *)i + 25) )
        v5 = (__int64 *)*i;
      while ( !*((_BYTE *)v5 + 25) )
      {
        if ( (unsigned __int64)this >= v5[4] )
        {
          v5 = (__int64 *)v5[2];
        }
        else
        {
          i = v5;
          v5 = (__int64 *)*v5;
        }
      }
      v10[0] = v4;
      v10[1] = i;
      std::_Tree<std::_Tmap_traits<re2::Regexp *,int,std::less<re2::Regexp *>,std::allocator<std::pair<re2::Regexp * const,int>>,0>>::_Erase(
        &xmmword_180486218,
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
