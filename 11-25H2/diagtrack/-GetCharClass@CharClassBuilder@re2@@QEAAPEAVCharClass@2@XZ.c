/*
 * XREFs of ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x1801B4CB0
 * Callers:
 *     _lambda_4a9db11e36471b238b27f1a1c705dc97_::operator() @ 0x1801B80A0 (_lambda_4a9db11e36471b238b27f1a1c705dc97_--operator().c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1801B8B40 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z @ 0x1801B9870 (-FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9BF0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD230 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 */

struct re2::CharClass *__fastcall re2::CharClassBuilder::GetCharClass(re2::CharClassBuilder *this)
{
  _DWORD *v2; // rax
  int v3; // r9d
  _DWORD *v4; // r10
  _QWORD *v5; // rcx
  _QWORD *j; // rax
  __int64 v7; // r8
  __int64 **v8; // rcx
  __int64 i; // rcx
  __int64 *v10; // rdx

  v2 = operator new[](8LL * *((_QWORD *)this + 3) + 24);
  v3 = 0;
  v4 = v2;
  v2[4] = 0;
  *((_QWORD *)v2 + 1) = v2 + 6;
  *(_BYTE *)v2 = 0;
  v2[1] = 0;
  v5 = (_QWORD *)*((_QWORD *)this + 2);
  j = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 != v5 )
  {
    v7 = 0LL;
    do
    {
      v7 += 8LL;
      ++v3;
      *(_QWORD *)(v7 + *((_QWORD *)v4 + 1) - 8) = *(_QWORD *)((char *)j + 28);
      v8 = (__int64 **)j[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = j[1]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
        {
          if ( j != *(_QWORD **)(i + 16) )
            break;
          j = (_QWORD *)i;
        }
        j = (_QWORD *)i;
      }
      else
      {
        v10 = *v8;
        for ( j = (_QWORD *)j[2]; !*((_BYTE *)v10 + 25); v10 = (__int64 *)*v10 )
          j = v10;
      }
    }
    while ( j != *((_QWORD **)this + 2) );
  }
  v4[4] = v3;
  v4[1] = *((_DWORD *)this + 2);
  *(_BYTE *)v4 = ((*(_DWORD *)this ^ *((_DWORD *)this + 1)) & 0x3FFFFFF) == 0;
  return (struct re2::CharClass *)v4;
}
