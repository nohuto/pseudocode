/*
 * XREFs of ?FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z @ 0x1801B99D0
 * Callers:
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x1801B8F20 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x1801B3420 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x1801B4E10 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 */

struct re2::Regexp *__fastcall re2::Regexp::ParseState::FinishRegexp(
        re2::Regexp::ParseState *this,
        struct re2::Regexp *a2)
{
  struct re2::Regexp *result; // rax
  bool v4; // zf
  void **v5; // rbp
  _QWORD *v6; // rbx
  void *v7; // rcx

  result = 0LL;
  if ( a2 )
  {
    v4 = *(_BYTE *)a2 == 20;
    *((_QWORD *)a2 + 2) = 0LL;
    if ( v4 )
    {
      v5 = (void **)*((_QWORD *)a2 + 4);
      if ( v5 )
      {
        *((_QWORD *)a2 + 4) = 0LL;
        *((_QWORD *)a2 + 3) = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v5);
        v6 = (_QWORD *)*((_QWORD *)v5[2] + 1);
        while ( !*((_BYTE *)v6 + 25) )
        {
          std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
            (__int64)(v5 + 2),
            (__int64)(v5 + 2),
            v6[2]);
          v7 = v6;
          v6 = (_QWORD *)*v6;
          operator delete(v7, (const struct std::nothrow_t *)0x28);
        }
        operator delete(v5[2], (const struct std::nothrow_t *)0x28);
        operator delete(v5, (const struct std::nothrow_t *)0x20);
      }
    }
    return a2;
  }
  return result;
}
