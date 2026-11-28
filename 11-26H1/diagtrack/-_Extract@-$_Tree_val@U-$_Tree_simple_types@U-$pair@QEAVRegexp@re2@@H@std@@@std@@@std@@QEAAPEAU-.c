/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18021ADD0
 * Callers:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x180219BB0 (-RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@PEAU12@@2@@Z @ 0x18021AC10 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$p.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@2@V32@@Z @ 0x18021B6C0 (-erase@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRange@re2@@@st.c)
 * Callees:
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@@Z @ 0x18021B600 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@@Z @ 0x18021B660 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU.c)
 */

__int64 **__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Extract(
        _QWORD *a1,
        __int64 **a2)
{
  __int64 **v2; // r9
  __int64 *v4; // rdi
  __int64 **v5; // r11
  __int64 **v6; // r14
  __int64 **v7; // rbp
  char v8; // r10
  __int64 *v9; // rax
  __int64 ****i; // r8
  __int64 *v11; // rdx
  __int64 ***v12; // rbx
  _QWORD *v13; // rdx
  __int64 *v14; // rcx
  __int64 v15; // rdx
  _BYTE *v16; // r8
  __int64 *v17; // rax
  __int64 *j; // rcx
  __int64 ***v19; // rcx
  __int64 ***v20; // rcx
  char v21; // dl
  __int64 ***v22; // r10
  __int64 **v23; // rcx
  __int64 ****v24; // rcx
  __int64 ****v25; // rdx
  __int64 ***v26; // rax
  __int64 **v27; // rcx
  __int64 *v28; // rax
  __int64 ***v29; // rax
  __int64 *v30; // r8
  __int64 v31; // rcx
  __int64 **result; // rax

  v2 = a2 + 2;
  v4 = a2[2];
  v5 = a2;
  v6 = a2;
  v7 = a2;
  v8 = *((_BYTE *)v4 + 25);
  if ( v8 )
  {
    v9 = a2[1];
    for ( i = (__int64 ****)(a2 + 1); !*((_BYTE *)v9 + 25); v9 = (__int64 *)v9[1] )
    {
      if ( a2 != (__int64 **)v9[2] )
        break;
      a2 = (__int64 **)v9;
    }
  }
  else
  {
    v11 = (__int64 *)*v4;
    v9 = v4;
    if ( !*(_BYTE *)(*v4 + 25) )
    {
      do
      {
        v9 = v11;
        v11 = (__int64 *)*v11;
      }
      while ( !*((_BYTE *)v11 + 25) );
    }
    i = (__int64 ****)(v7 + 1);
  }
  if ( !*((_BYTE *)*v5 + 25) )
  {
    if ( v8 )
    {
      v4 = *v5;
    }
    else
    {
      v4 = (__int64 *)v9[2];
      if ( v9 != (__int64 *)v6 )
      {
        (*v5)[1] = (__int64)v9;
        *v9 = (__int64)*v5;
        if ( v9 == *v2 )
        {
          v12 = (__int64 ***)v9;
        }
        else
        {
          v12 = (__int64 ***)v9[1];
          if ( !*((_BYTE *)v4 + 25) )
            v4[1] = (__int64)v12;
          *v12 = (__int64 **)v4;
          v9[2] = (__int64)*v2;
          (*v2)[1] = (__int64)v9;
        }
        if ( *(__int64 ***)(*a1 + 8LL) == v6 )
        {
          *(_QWORD *)(*a1 + 8LL) = v9;
        }
        else
        {
          v19 = *i;
          if ( **i == v6 )
            *v19 = (__int64 **)v9;
          else
            v19[2] = (__int64 **)v9;
        }
        v20 = *i;
        v16 = v6 + 3;
        v21 = *((_BYTE *)v9 + 24);
        v9[1] = (__int64)v20;
        *((_BYTE *)v9 + 24) = *((_BYTE *)v6 + 24);
        *((_BYTE *)v6 + 24) = v21;
        goto LABEL_44;
      }
    }
  }
  v12 = *i;
  if ( !*((_BYTE *)v4 + 25) )
    v4[1] = (__int64)v12;
  if ( *(__int64 ***)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = v4;
  }
  else if ( *v12 == v6 )
  {
    *v12 = (__int64 **)v4;
  }
  else
  {
    v12[2] = (__int64 **)v4;
  }
  if ( *(__int64 ***)*a1 == v6 )
  {
    if ( *((_BYTE *)v4 + 25) )
    {
      v13 = v12;
    }
    else
    {
      v14 = (__int64 *)*v4;
      v13 = v4;
      if ( !*(_BYTE *)(*v4 + 25) )
      {
        do
        {
          v13 = v14;
          v14 = (__int64 *)*v14;
        }
        while ( !*((_BYTE *)v14 + 25) );
      }
    }
    *(_QWORD *)*a1 = v13;
  }
  v15 = *a1;
  if ( *(__int64 ***)(*a1 + 16LL) != v6 )
    goto LABEL_32;
  if ( !*((_BYTE *)v4 + 25) )
  {
    v17 = (__int64 *)v4[2];
    for ( j = v4; !*((_BYTE *)v17 + 25); v17 = (__int64 *)v17[2] )
      j = v17;
    *(_QWORD *)(v15 + 16) = j;
LABEL_32:
    v16 = v7 + 3;
    goto LABEL_44;
  }
  *(_QWORD *)(v15 + 16) = v12;
  v16 = v7 + 3;
LABEL_44:
  if ( *v16 != 1 )
    goto LABEL_85;
  if ( v4 == *(__int64 **)(*a1 + 8LL) )
    goto LABEL_84;
  v22 = v12;
  if ( *((_BYTE *)v4 + 24) != 1 )
    goto LABEL_84;
  while ( 1 )
  {
    v23 = *v12;
    if ( v4 != (__int64 *)*v12 )
      break;
    v23 = v12[2];
    if ( *((_BYTE *)v23 + 24) )
    {
      v25 = (__int64 ****)(v12 + 1);
    }
    else
    {
      *((_BYTE *)v23 + 24) = 1;
      v24 = (__int64 ****)v12[2];
      *((_BYTE *)v12 + 24) = 0;
      v12[2] = (__int64 **)*v24;
      if ( !*((_BYTE *)*v24 + 25) )
        (*v24)[1] = (__int64 **)v12;
      v25 = (__int64 ****)(v12 + 1);
      v24[1] = (__int64 ***)v12[1];
      if ( v12 == *(__int64 ****)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v24;
        *v24 = v12;
        *v25 = (__int64 ***)v24;
        v23 = v12[2];
      }
      else
      {
        v26 = *v25;
        if ( v12 == (__int64 ***)**v25 )
          *v26 = (__int64 **)v24;
        else
          v26[2] = (__int64 **)v24;
        *v24 = v12;
        *v25 = (__int64 ***)v24;
        v23 = v12[2];
      }
    }
    if ( *((_BYTE *)v23 + 25) )
      goto LABEL_78;
    if ( *((_BYTE *)*v23 + 24) != 1 || *((_BYTE *)v23[2] + 24) != 1 )
    {
      if ( *((_BYTE *)v23[2] + 24) == 1 )
      {
        *((_BYTE *)*v23 + 24) = 1;
        *((_BYTE *)v23 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Rrotate(a1, v23);
        v23 = v12[2];
      }
      *((_BYTE *)v23 + 24) = *((_BYTE *)v12 + 24);
      *((_BYTE *)v12 + 24) = 1;
      *((_BYTE *)v23[2] + 24) = 1;
      std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate(a1, v12);
      goto LABEL_84;
    }
LABEL_77:
    *((_BYTE *)v23 + 24) = 0;
LABEL_78:
    v4 = (__int64 *)v22;
    v12 = *v25;
    if ( v22 != *(__int64 ****)(*a1 + 8LL) )
    {
      v22 = *v25;
      if ( *((_BYTE *)v4 + 24) == 1 )
        continue;
    }
    goto LABEL_84;
  }
  if ( *((_BYTE *)v23 + 24) )
  {
    v25 = (__int64 ****)(v12 + 1);
  }
  else
  {
    *((_BYTE *)v23 + 24) = 1;
    v27 = *v12;
    *((_BYTE *)v12 + 24) = 0;
    *v12 = (__int64 **)v27[2];
    v28 = v27[2];
    if ( !*((_BYTE *)v28 + 25) )
      v28[1] = (__int64)v12;
    v25 = (__int64 ****)(v12 + 1);
    v27[1] = (__int64 *)v12[1];
    if ( v12 == *(__int64 ****)(*a1 + 8LL) )
    {
      *(_QWORD *)(*a1 + 8LL) = v27;
      v27[2] = (__int64 *)v12;
      *v25 = (__int64 ***)v27;
      v23 = *v12;
    }
    else
    {
      v29 = *v25;
      if ( v12 == (__int64 ***)(*v25)[2] )
        v29[2] = v27;
      else
        *v29 = v27;
      v27[2] = (__int64 *)v12;
      *v25 = (__int64 ***)v27;
      v23 = *v12;
    }
  }
  if ( *((_BYTE *)v23 + 25) )
    goto LABEL_78;
  v30 = v23[2];
  if ( *((_BYTE *)v30 + 24) == 1 && *((_BYTE *)*v23 + 24) == 1 )
    goto LABEL_77;
  if ( *((_BYTE *)*v23 + 24) == 1 )
  {
    *((_BYTE *)v30 + 24) = 1;
    *((_BYTE *)v23 + 24) = 0;
    std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate(a1, v23);
    v23 = *v12;
  }
  *((_BYTE *)v23 + 24) = *((_BYTE *)v12 + 24);
  *((_BYTE *)v12 + 24) = 1;
  *((_BYTE *)*v23 + 24) = 1;
  std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Rrotate(a1, v12);
LABEL_84:
  *((_BYTE *)v4 + 24) = 1;
LABEL_85:
  v31 = a1[1];
  result = v6;
  if ( v31 )
    a1[1] = v31 - 1;
  return result;
}
