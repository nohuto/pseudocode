/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@PEAU12@@2@@Z @ 0x1801B6DB0
 * Callers:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@1@@Z @ 0x1801B33C0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@-$_Tre.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801B6F80 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU-.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<re2::Regexp *,int,std::less<re2::Regexp *>,std::allocator<std::pair<re2::Regexp * const,int>>,0>>::_Erase(
        __int64 ***a1,
        __int64 **a2)
{
  __int64 *m; // rbx
  __int64 v3; // rbp
  __int64 *v4; // rdi
  __int64 *v6; // rax
  __int64 **v7; // rdx
  __int64 *i; // rcx
  __int64 *j; // rdx
  __int64 **v10; // rsi
  __int64 *v11; // rbx
  __int64 *v12; // rcx
  __int64 **v13; // r8
  __int64 *v14; // rdx
  __int64 *v15; // rax
  __int64 *k; // rcx
  __int64 *v17; // rcx
  __int64 *v18; // rax
  __int64 *v19; // rcx
  __int64 *n; // rcx
  void *v21; // rax

  m = *a2;
  v3 = 0LL;
  v4 = a2[1];
  v6 = *a2;
  while ( v6 != v4 )
  {
    v7 = (__int64 **)v6[2];
    ++v3;
    if ( *((_BYTE *)v7 + 25) )
    {
      for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
      {
        if ( v6 != (__int64 *)i[2] )
          break;
        v6 = i;
      }
      v6 = i;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      for ( j = *v7; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v6 = j;
    }
  }
  v10 = *a1;
  if ( m == **a1 && *((_BYTE *)v4 + 25) )
  {
    v11 = v10[1];
    while ( !*((_BYTE *)v11 + 25) )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<re2::Regexp * const,int>,void *>>>(
        (__int64)a1,
        (__int64)a1,
        v11[2]);
      v12 = v11;
      v11 = (__int64 *)*v11;
      operator delete(v12, (const struct std::nothrow_t *)0x30);
    }
    v10[1] = (__int64 *)v10;
    *v10 = (__int64 *)v10;
    v10[2] = (__int64 *)v10;
    a1[1] = 0LL;
  }
  else
  {
    while ( m != v4 )
    {
      v13 = (__int64 **)m[2];
      v14 = m;
      if ( *((_BYTE *)v13 + 25) )
      {
        v15 = (__int64 *)m[1];
        for ( k = m + 1; !*((_BYTE *)v15 + 25); v15 = (__int64 *)v15[1] )
        {
          if ( m != (__int64 *)v15[2] )
            break;
          m = v15;
        }
        v17 = (__int64 *)*k;
        m = v15;
        if ( !*((_BYTE *)v17 + 25) )
        {
          v18 = v14;
          do
          {
            if ( v18 != (__int64 *)v17[2] )
              break;
            v18 = v17;
            v17 = (__int64 *)v17[1];
          }
          while ( !*((_BYTE *)v17 + 25) );
        }
      }
      else
      {
        v19 = *v13;
        for ( m = (__int64 *)m[2]; !*((_BYTE *)v19 + 25); v19 = (__int64 *)*v19 )
          m = v19;
        for ( n = *v13; !*((_BYTE *)n + 25); n = (__int64 *)*n )
          ;
      }
      v21 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Extract(a1, v14);
      operator delete(v21, (const struct std::nothrow_t *)0x30);
    }
  }
  return v3;
}
