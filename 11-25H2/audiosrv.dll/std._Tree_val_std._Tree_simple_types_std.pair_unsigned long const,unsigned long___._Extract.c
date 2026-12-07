/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@1@V21@@Z
 * Callees:
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UHmdInfo@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UHmdInfo@@@std@@PEAX@2@PEAU32@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$function@$$A6AXXZ@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AXXZ@std@@@std@@PEAX@2@@Z
 */

_BYTE *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Extract(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rcx
  __int64 *v5; // r8
  _BYTE *v6; // r11
  _QWORD *i; // rax
  __int64 v8; // r10
  __int64 v9; // r9
  _QWORD *v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rdi
  char v16; // dl
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  _BYTE *v19; // rdx
  __int64 v20; // rcx

  v2 = a2 + 2;
  v4 = a2[2];
  v5 = a2 + 1;
  v6 = a2;
  if ( *(_BYTE *)(v4 + 25) )
  {
    for ( i = (_QWORD *)*v5; !*((_BYTE *)i + 25) && a2 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
    {
      a2 = i;
    }
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,HmdInfo>>>::_Min((_QWORD *)v4);
  }
  v8 = *v2;
  if ( *(_BYTE *)(*(_QWORD *)v6 + 25LL) )
  {
    goto LABEL_5;
  }
  if ( *(_BYTE *)(v8 + 25) )
  {
    v8 = *(_QWORD *)v6;
    goto LABEL_5;
  }
  v8 = i[2];
  if ( i == (_QWORD *)v6 )
  {
LABEL_5:
    v9 = *v5;
    if ( !*(_BYTE *)(v8 + 25) )
    {
      *(_QWORD *)(v8 + 8) = v9;
    }
    if ( *(_BYTE **)(*a1 + 8LL) == v6 )
    {
      *(_QWORD *)(*a1 + 8LL) = v8;
    }
    else if ( *(_BYTE **)v9 == v6 )
    {
      *(_QWORD *)v9 = v8;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v8;
    }
    v10 = (_QWORD *)*a1;
    if ( *(_BYTE **)*a1 == v6 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        v14 = (_QWORD *)v9;
      }
      else
      {
        v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,HmdInfo>>>::_Min((_QWORD *)v8);
      }
      *v10 = v14;
    }
    if ( *(_BYTE **)(*a1 + 16LL) == v6 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        v11 = v9;
      }
      else
      {
        v17 = *(_QWORD *)(v8 + 16);
        v11 = v8;
        while ( !*(_BYTE *)(v17 + 25) )
        {
          v11 = v17;
          v17 = *(_QWORD *)(v17 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v11;
    }
    goto LABEL_18;
  }
  *(_QWORD *)(*(_QWORD *)v6 + 8LL) = i;
  *i = *(_QWORD *)v6;
  if ( i == (_QWORD *)*v2 )
  {
    v9 = (__int64)i;
  }
  else
  {
    v9 = i[1];
    if ( !*(_BYTE *)(v8 + 25) )
    {
      *(_QWORD *)(v8 + 8) = v9;
    }
    *(_QWORD *)v9 = v8;
    i[2] = *v2;
    *(_QWORD *)(*v2 + 8) = i;
  }
  if ( *(_BYTE **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v18 = (_QWORD *)*v5;
    if ( *(_BYTE **)*v5 == v6 )
    {
      *v18 = i;
    }
    else
    {
      v18[2] = i;
    }
  }
  i[1] = *v5;
  v16 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = v6[24];
  v6[24] = v16;
LABEL_18:
  if ( v6[24] != 1 )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    v15 = v9;
    if ( v8 == *(_QWORD *)(*a1 + 8LL) || *(_BYTE *)(v8 + 24) != 1 )
    {
      break;
    }
    v19 = *(_BYTE **)v9;
    if ( v8 == *(_QWORD *)v9 )
    {
      v19 = *(_BYTE **)(v9 + 16);
      if ( !v19[24] )
      {
        v19[24] = 1;
        *(_BYTE *)(v9 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Lrotate((__int64)a1, v9);
        v19 = *(_BYTE **)(v9 + 16);
      }
      if ( !v19[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v19 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v19 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v19 + 24LL) = 1;
            v19[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (void)>>>>::_Rrotate(
              (__int64)a1,
              v19);
            v19 = *(_BYTE **)(v9 + 16);
          }
          v19[24] = *(_BYTE *)(v9 + 24);
          *(_BYTE *)(v9 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v19 + 2) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Lrotate(
            (__int64)a1,
            v9);
          break;
        }
LABEL_63:
        v19[24] = 0;
      }
    }
    else
    {
      if ( !v19[24] )
      {
        v19[24] = 1;
        *(_BYTE *)(v9 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (void)>>>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v9);
        v19 = *(_BYTE **)v9;
      }
      if ( !v19[25] )
      {
        v20 = *((_QWORD *)v19 + 2);
        if ( *(_BYTE *)(v20 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v19 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v19 + 24LL) == 1 )
          {
            *(_BYTE *)(v20 + 24) = 1;
            v19[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Lrotate(
              (__int64)a1,
              (__int64)v19);
            v19 = *(_BYTE **)v9;
          }
          v19[24] = *(_BYTE *)(v9 + 24);
          *(_BYTE *)(v9 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v19 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::function<void (void)>>>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v9);
          break;
        }
        goto LABEL_63;
      }
    }
    v9 = *(_QWORD *)(v9 + 8);
    v8 = v15;
  }
  *(_BYTE *)(v8 + 24) = 1;
LABEL_19:
  v12 = a1[1];
  if ( v12 )
  {
    a1[1] = v12 - 1;
  }
  return v6;
}
