/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801B6F80
 * Callers:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1801B3D40 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x1801B5B60 (-RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@PEAU12@@2@@Z @ 0x1801B6DB0 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$p.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@2@V32@@Z @ 0x1801B7830 (-erase@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRange@re2@@@st.c)
 * Callees:
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@@Z @ 0x1801B7770 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@@Z @ 0x1801B77D0 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU.c)
 */

__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Extract(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v2; // rax
  __int64 *v3; // r9
  __int64 *v5; // r14
  _BYTE *i; // r8
  __int64 *v7; // rdx
  _QWORD *v8; // rdi
  __int64 *v9; // rbx
  __int64 *v10; // rdx
  __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *j; // rcx
  __int64 **v15; // rcx
  char v16; // dl
  __int64 *v17; // r9
  _BYTE *v18; // rcx
  __int64 **v19; // rcx
  __int64 **v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 *result; // rax

  v2 = (__int64 *)a2[2];
  v3 = a2 + 2;
  v5 = a2;
  if ( *((_BYTE *)v2 + 25) )
  {
    v2 = (__int64 *)a2[1];
    for ( i = a2 + 1; !*((_BYTE *)v2 + 25); v2 = (__int64 *)v2[1] )
    {
      if ( a2 != (__int64 *)v2[2] )
        break;
      a2 = v2;
    }
  }
  else
  {
    v7 = (__int64 *)*v2;
    if ( !*(_BYTE *)(*v2 + 25) )
    {
      do
      {
        v2 = v7;
        v7 = (__int64 *)*v7;
      }
      while ( !*((_BYTE *)v7 + 25) );
    }
    i = v5 + 1;
  }
  v8 = (_QWORD *)*v3;
  if ( *(_BYTE *)(*v5 + 25) )
    goto LABEL_13;
  if ( *((_BYTE *)v8 + 25) )
  {
    v8 = (_QWORD *)*v5;
LABEL_13:
    v9 = *(__int64 **)i;
    if ( !*((_BYTE *)v8 + 25) )
      v8[1] = v9;
    if ( *(__int64 **)(*a1 + 8LL) == v5 )
    {
      *(_QWORD *)(*a1 + 8LL) = v8;
    }
    else if ( (__int64 *)*v9 == v5 )
    {
      *v9 = (__int64)v8;
    }
    else
    {
      v9[2] = (__int64)v8;
    }
    i = (_BYTE *)*a1;
    if ( *(__int64 **)*a1 == v5 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v10 = v9;
      }
      else
      {
        v11 = (__int64 *)*v8;
        v10 = v8;
        if ( !*(_BYTE *)(*v8 + 25LL) )
        {
          do
          {
            v10 = v11;
            v11 = (__int64 *)*v11;
          }
          while ( !*((_BYTE *)v11 + 25) );
        }
      }
      *(_QWORD *)i = v10;
    }
    v12 = *a1;
    if ( *(__int64 **)(*a1 + 16LL) == v5 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        *(_QWORD *)(v12 + 16) = v9;
      }
      else
      {
        v13 = v8[2];
        for ( j = v8; !*(_BYTE *)(v13 + 25); v13 = *(_QWORD *)(v13 + 16) )
          j = (_QWORD *)v13;
        *(_QWORD *)(v12 + 16) = j;
      }
    }
    goto LABEL_43;
  }
  v8 = (_QWORD *)v2[2];
  if ( v2 == v5 )
    goto LABEL_13;
  *(_QWORD *)(*v5 + 8) = v2;
  *v2 = *v5;
  if ( v2 == (__int64 *)*v3 )
  {
    v9 = v2;
  }
  else
  {
    v9 = (__int64 *)v2[1];
    if ( !*((_BYTE *)v8 + 25) )
      v8[1] = v9;
    *v9 = (__int64)v8;
    v2[2] = *v3;
    *(_QWORD *)(*v3 + 8) = v2;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v5 )
  {
    *(_QWORD *)(*a1 + 8LL) = v2;
  }
  else
  {
    v15 = *(__int64 ***)i;
    if ( **(__int64 ***)i == v5 )
      *v15 = v2;
    else
      v15[2] = v2;
  }
  v16 = *((_BYTE *)v2 + 24);
  v2[1] = *(_QWORD *)i;
  *((_BYTE *)v2 + 24) = *((_BYTE *)v5 + 24);
  *((_BYTE *)v5 + 24) = v16;
LABEL_43:
  if ( *((_BYTE *)v5 + 24) == 1 )
  {
    if ( v8 != *(_QWORD **)(*a1 + 8LL) )
    {
      do
      {
        v17 = v9;
        if ( *((_BYTE *)v8 + 24) != 1 )
          break;
        v18 = (_BYTE *)*v9;
        if ( v8 == (_QWORD *)*v9 )
        {
          v18 = (_BYTE *)v9[2];
          if ( !v18[24] )
          {
            v18[24] = 1;
            v19 = (__int64 **)v9[2];
            *((_BYTE *)v9 + 24) = 0;
            v9[2] = (__int64)*v19;
            if ( !*((_BYTE *)*v19 + 25) )
              (*v19)[1] = (__int64)v9;
            v19[1] = (__int64 *)v9[1];
            if ( v9 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v19;
            }
            else
            {
              v20 = (__int64 **)v9[1];
              if ( v9 == *v20 )
                *v20 = (__int64 *)v19;
              else
                v20[2] = (__int64 *)v19;
            }
            *v19 = v9;
            v9[1] = (__int64)v19;
            v18 = (_BYTE *)v9[2];
          }
          if ( v18[25] )
            goto LABEL_75;
          i = *(_BYTE **)v18;
          if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v18 + 2) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*((_QWORD *)v18 + 2) + 24LL) == 1 )
            {
              i[24] = 1;
              v18[24] = 0;
              std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Rrotate(a1, v18, i, v9);
              v18 = (_BYTE *)v9[2];
            }
            v18[24] = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(*((_QWORD *)v18 + 2) + 24LL) = 1;
            std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate(a1, v9, i, v17);
            break;
          }
        }
        else
        {
          if ( !v18[24] )
          {
            v18[24] = 1;
            v21 = *v9;
            *((_BYTE *)v9 + 24) = 0;
            *v9 = *(_QWORD *)(v21 + 16);
            v22 = *(_QWORD *)(v21 + 16);
            if ( !*(_BYTE *)(v22 + 25) )
              *(_QWORD *)(v22 + 8) = v9;
            *(_QWORD *)(v21 + 8) = v9[1];
            if ( v9 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v21;
            }
            else
            {
              v23 = (_QWORD *)v9[1];
              if ( v9 == (__int64 *)v23[2] )
                v23[2] = v21;
              else
                *v23 = v21;
            }
            *(_QWORD *)(v21 + 16) = v9;
            v9[1] = v21;
            v18 = (_BYTE *)*v9;
          }
          if ( v18[25] )
            goto LABEL_75;
          v24 = *((_QWORD *)v18 + 2);
          if ( *(_BYTE *)(v24 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v18 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v18 + 24LL) == 1 )
            {
              *(_BYTE *)(v24 + 24) = 1;
              v18[24] = 0;
              std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate(a1, v18, i, v9);
              v18 = (_BYTE *)*v9;
            }
            v18[24] = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v18 + 24LL) = 1;
            std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Rrotate(a1, v9, i, v17);
            break;
          }
        }
        v18[24] = 0;
LABEL_75:
        v8 = v9;
        v9 = (__int64 *)v9[1];
      }
      while ( v17 != *(__int64 **)(*a1 + 8LL) );
    }
    *((_BYTE *)v8 + 24) = 1;
  }
  v25 = a1[1];
  result = v5;
  if ( v25 )
    a1[1] = v25 - 1;
  return result;
}
