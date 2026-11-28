/*
 * XREFs of ?erase@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@2@V32@@Z @ 0x18021B6C0
 * Callers:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18021ADD0 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU-.c)
 */

__int64 **__fastcall std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::erase(
        _QWORD *a1,
        __int64 **a2,
        __int64 *a3)
{
  __int64 *i; // rbx
  __int64 *v6; // rax
  __int64 *v7; // rcx
  __int64 **v8; // rax

  i = (__int64 *)a3[2];
  v6 = a3;
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
    {
      if ( v6 != (__int64 *)i[2] )
        break;
      v6 = i;
    }
  }
  else
  {
    v7 = (__int64 *)*i;
    if ( !*(_BYTE *)(*i + 25) )
    {
      do
      {
        i = v7;
        v7 = (__int64 *)*v7;
      }
      while ( !*((_BYTE *)v7 + 25) );
    }
  }
  v8 = std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Extract(a1, (__int64 **)a3);
  operator delete(v8, (const struct std::nothrow_t *)0x28);
  *a2 = i;
  return a2;
}
