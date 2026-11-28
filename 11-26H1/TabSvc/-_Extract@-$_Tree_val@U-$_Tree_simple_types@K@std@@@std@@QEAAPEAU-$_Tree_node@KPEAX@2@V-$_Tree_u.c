/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800279F4
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@KPEAX@std@@PEAU12@@2@@Z @ 0x1800278AC (-_Erase@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@AEAA_KU-$pair@P.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001B948 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@U_Iterator_b.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@QEAAXPEAU?$_Tree_node@KPEAX@2@@Z @ 0x180028554 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@QEAAXPEAU-$_Tree_node@KPEAX@2@@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@SAPEAU?$_Tree_node@KPEAX@2@PEAU32@@Z @ 0x1800285A4 (-_Min@-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@SAPEAU-$_Tree_node@KPEAX@2@PEAU32@@Z.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@QEAAXPEAU?$_Tree_node@KPEAX@2@@Z @ 0x180029EF8 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@QEAAXPEAU-$_Tree_node@KPEAX@2@@Z.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Extract(__int64 **a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r11
  _QWORD *v5; // r9
  __int64 v6; // rax
  _QWORD *v7; // r10
  __int64 *v8; // r8
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rcx
  char v13; // dl
  bool i; // zf
  __int64 v15; // rdx
  _BYTE *v16; // rbx
  __int64 v17; // r10
  __int64 v18; // rcx
  _QWORD *v19; // rsi
  __int64 *v20; // rcx
  __int64 v22; // [rsp+38h] [rbp+10h] BYREF

  v22 = a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>::operator++(
    &v22,
    a2);
  v5 = *(_QWORD **)(v4 + 16);
  if ( !*(_BYTE *)(*(_QWORD *)v4 + 25LL) )
  {
    if ( *((_BYTE *)v5 + 25) )
    {
      v5 = *(_QWORD **)v4;
    }
    else
    {
      v6 = v22;
      v5 = *(_QWORD **)(v22 + 16);
      if ( v22 != v4 )
      {
        *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v22;
        *(_QWORD *)v6 = *(_QWORD *)v4;
        if ( v6 == *(_QWORD *)(v4 + 16) )
        {
          v7 = (_QWORD *)v6;
        }
        else
        {
          v7 = *(_QWORD **)(v6 + 8);
          if ( !*((_BYTE *)v5 + 25) )
            v5[1] = v7;
          *v7 = v5;
          *(_QWORD *)(v6 + 16) = *(_QWORD *)(v4 + 16);
          *(_QWORD *)(*(_QWORD *)(v4 + 16) + 8LL) = v6;
        }
        if ( (*a1)[1] == v4 )
        {
          (*a1)[1] = v6;
        }
        else
        {
          v12 = *(__int64 **)(v4 + 8);
          if ( *v12 == v4 )
            *v12 = v6;
          else
            v12[2] = v6;
        }
        v13 = *(_BYTE *)(v6 + 24);
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(v4 + 8);
        *(_BYTE *)(v6 + 24) = *(_BYTE *)(v4 + 24);
        *(_BYTE *)(v4 + 24) = v13;
        goto LABEL_35;
      }
    }
  }
  v7 = *(_QWORD **)(v4 + 8);
  if ( !*((_BYTE *)v5 + 25) )
    v5[1] = v7;
  if ( (*a1)[1] == v4 )
  {
    (*a1)[1] = (__int64)v5;
  }
  else if ( *v7 == v4 )
  {
    *v7 = v5;
  }
  else
  {
    v7[2] = v5;
  }
  v8 = *a1;
  if ( **a1 == v4 )
  {
    if ( *((_BYTE *)v5 + 25) )
      v9 = (__int64)v7;
    else
      v9 = std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Min(v5, v3, v8);
    *v8 = v9;
  }
  if ( (*a1)[2] == v4 )
  {
    if ( *((_BYTE *)v5 + 25) )
    {
      v10 = v7;
    }
    else
    {
      v11 = v5[2];
      v10 = v5;
      while ( !*(_BYTE *)(v11 + 25) )
      {
        v10 = (_QWORD *)v11;
        v11 = *(_QWORD *)(v11 + 16);
      }
    }
    (*a1)[2] = (__int64)v10;
  }
LABEL_35:
  if ( *(_BYTE *)(v4 + 24) != 1 )
    goto LABEL_60;
  for ( i = v5 == (_QWORD *)(*a1)[1]; !i; i = v19 == (_QWORD *)(*a1)[1] )
  {
    v19 = v7;
    if ( *((_BYTE *)v5 + 24) != 1 )
      break;
    v15 = *v7;
    v16 = v7 + 3;
    if ( v5 == (_QWORD *)*v7 )
    {
      v15 = v7[2];
      if ( !*(_BYTE *)(v15 + 24) )
      {
        *(_BYTE *)(v15 + 24) = 1;
        *v16 = 0;
        std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Lrotate(a1);
        v15 = v7[2];
      }
      if ( !*(_BYTE *)(v15 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v15 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v15 + 16) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v15 + 16) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v15 + 24LL) = 1;
            *(_BYTE *)(v15 + 24) = 0;
            std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Rrotate(a1, v15);
            v15 = *(_QWORD *)(v17 + 16);
          }
          *(_BYTE *)(v15 + 24) = *v16;
          *v16 = 1;
          *(_BYTE *)(*(_QWORD *)(v15 + 16) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Lrotate(a1);
          break;
        }
LABEL_51:
        *(_BYTE *)(v15 + 24) = 0;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v15 + 24) )
      {
        *(_BYTE *)(v15 + 24) = 1;
        *v16 = 0;
        std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Rrotate(a1, v7);
        v15 = *v7;
      }
      if ( !*(_BYTE *)(v15 + 25) )
      {
        v18 = *(_QWORD *)(v15 + 16);
        if ( *(_BYTE *)(v18 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v15 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v15 + 24LL) == 1 )
          {
            *(_BYTE *)(v18 + 24) = 1;
            *(_BYTE *)(v15 + 24) = 0;
            std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Lrotate(a1);
            v15 = *v7;
          }
          *(_BYTE *)(v15 + 24) = *v16;
          *v16 = 1;
          *(_BYTE *)(*(_QWORD *)v15 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Rrotate(a1, v7);
          break;
        }
        goto LABEL_51;
      }
    }
    v5 = v19;
    v7 = (_QWORD *)v7[1];
  }
  *((_BYTE *)v5 + 24) = 1;
LABEL_60:
  v20 = a1[1];
  if ( v20 )
    a1[1] = (__int64 *)((char *)v20 - 1);
  return v4;
}
