/*
 * XREFs of ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x180218BA0
 * Callers:
 *     _lambda_4a9db11e36471b238b27f1a1c705dc97_::operator() @ 0x18021BFE0 (_lambda_4a9db11e36471b238b27f1a1c705dc97_--operator().c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18021CB50 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z @ 0x18021D860 (-FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802211E0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 */

struct re2::CharClass *__fastcall re2::CharClassBuilder::GetCharClass(re2::CharClassBuilder *this)
{
  _QWORD *v2; // r10
  int v3; // r9d
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 **v7; // rdx
  __int64 i; // rcx
  __int64 *j; // rdx
  struct re2::CharClass *result; // rax

  v2 = operator new[](8LL * *((_QWORD *)this + 3) + 24);
  v3 = 0;
  v2[1] = v2 + 3;
  *((_DWORD *)v2 + 4) = 0;
  *(_BYTE *)v2 = 0;
  *((_DWORD *)v2 + 1) = 0;
  v4 = (_QWORD *)*((_QWORD *)this + 2);
  v5 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 != v4 )
  {
    v6 = 0LL;
    do
    {
      v6 += 8LL;
      ++v3;
      *(_QWORD *)(v6 + v2[1] - 8) = *(_QWORD *)((char *)v5 + 28);
      v7 = (__int64 **)v5[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = v5[1]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
        {
          if ( v5 != *(_QWORD **)(i + 16) )
            break;
          v5 = (_QWORD *)i;
        }
        v5 = (_QWORD *)i;
      }
      else
      {
        v5 = (_QWORD *)v5[2];
        for ( j = *v7; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v5 = j;
      }
    }
    while ( v5 != *((_QWORD **)this + 2) );
  }
  *((_DWORD *)v2 + 4) = v3;
  result = (struct re2::CharClass *)v2;
  *((_DWORD *)v2 + 1) = *((_DWORD *)this + 2);
  *(_BYTE *)v2 = ((*(_DWORD *)this ^ *((_DWORD *)this + 1)) & 0x3FFFFFF) == 0;
  return result;
}
