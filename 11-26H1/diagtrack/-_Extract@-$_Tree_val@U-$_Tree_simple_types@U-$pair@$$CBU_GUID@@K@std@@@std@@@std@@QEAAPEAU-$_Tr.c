/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180033C40
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@PEAU12@@2@@Z @ 0x180171784 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x18003416C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 **__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Extract(
        _QWORD *a1,
        __int64 **a2)
{
  __int64 *v2; // r9
  _QWORD *v3; // rsi
  _QWORD *v4; // r10
  __int64 ***v5; // r8
  __int64 **v6; // r11
  __int64 **v7; // rbx
  __int64 **v8; // rbp
  char v9; // di
  __int64 **i; // rax
  __int64 **v11; // rcx
  _QWORD *v12; // rdx
  _BYTE *v13; // r11
  char v14; // r8
  __int64 *j; // rdx
  __int64 v16; // rcx
  __int64 **result; // rax
  __int64 *v18; // rdi
  __int64 *v19; // rdx
  __int64 *v20; // rdx
  __int64 v21; // rax
  __int64 *v22; // rax
  __int64 v23; // r8
  __int64 *v24; // r8
  __int64 **v25; // rax
  __int64 *v26; // rdx
  __int64 v27; // rax
  __int64 *v28; // rax
  __int64 *v29; // r8
  __int64 v30; // r8
  __int64 *v31; // rdx
  __int64 ***v32; // rax
  __int64 v33; // r8
  __int64 v34; // rax
  _QWORD *v35; // rax
  __int64 ***v36; // rax
  __int64 *v37; // r11

  v2 = a2[2];
  v3 = a2 + 2;
  v4 = a1;
  v5 = (__int64 ***)(a2 + 1);
  v6 = a2;
  v7 = a2;
  v8 = a2;
  v9 = *((_BYTE *)v2 + 25);
  if ( v9 )
  {
    for ( i = *v5; !*((_BYTE *)i + 25); i = (__int64 **)i[1] )
    {
      if ( a2 != (__int64 **)i[2] )
        break;
      a2 = i;
    }
  }
  else
  {
    i = (__int64 **)std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min(
                      a2[2],
                      a2,
                      v5);
  }
  if ( *((_BYTE *)*v6 + 25) )
    goto LABEL_4;
  if ( v9 )
  {
    v2 = *v6;
    goto LABEL_4;
  }
  v2 = i[2];
  if ( i == v7 )
  {
LABEL_4:
    v11 = *v5;
    if ( !*((_BYTE *)v2 + 25) )
      v2[1] = (__int64)v11;
    if ( *(__int64 ***)(*v4 + 8LL) == v7 )
    {
      *(_QWORD *)(*v4 + 8LL) = v2;
    }
    else if ( *v11 == (__int64 *)v7 )
    {
      *v11 = v2;
    }
    else
    {
      v11[2] = v2;
    }
    if ( *(__int64 ***)*v4 == v7 )
    {
      if ( *((_BYTE *)v2 + 25) )
      {
        v29 = (__int64 *)v11;
      }
      else
      {
        v37 = (__int64 *)*v2;
        v29 = v2;
        if ( !*(_BYTE *)(*v2 + 25) )
        {
          do
          {
            v29 = v37;
            v37 = (__int64 *)*v37;
          }
          while ( !*((_BYTE *)v37 + 25) );
        }
      }
      *(_QWORD *)*v4 = v29;
    }
    if ( *(__int64 ***)(*v4 + 16LL) == v7 )
    {
      if ( *((_BYTE *)v2 + 25) )
      {
        j = (__int64 *)v11;
      }
      else
      {
        v30 = v2[2];
        for ( j = v2; !*(_BYTE *)(v30 + 25); v30 = *(_QWORD *)(v30 + 16) )
          j = (__int64 *)v30;
      }
      *(_QWORD *)(*v4 + 16LL) = j;
    }
    v13 = v8 + 3;
    goto LABEL_20;
  }
  (*v6)[1] = (__int64)i;
  *i = *v6;
  if ( i == (__int64 **)*v3 )
  {
    v11 = i;
  }
  else
  {
    v11 = (__int64 **)i[1];
    if ( !*((_BYTE *)v2 + 25) )
      v2[1] = (__int64)v11;
    *v11 = v2;
    i[2] = (__int64 *)*v3;
    *(_QWORD *)(*v3 + 8LL) = i;
  }
  if ( *(__int64 ***)(*v4 + 8LL) == v7 )
  {
    *(_QWORD *)(*v4 + 8LL) = i;
  }
  else
  {
    v12 = *v5;
    if ( **v5 == (__int64 *)v7 )
      *v12 = i;
    else
      v12[2] = i;
  }
  v13 = v7 + 3;
  i[1] = (__int64 *)*v5;
  v14 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v7 + 24);
  *((_BYTE *)v7 + 24) = v14;
LABEL_20:
  if ( *v13 != 1 )
    goto LABEL_21;
  while ( 1 )
  {
    v18 = (__int64 *)v11;
    if ( v2 == *(__int64 **)(*v4 + 8LL) || *((_BYTE *)v2 + 24) != 1 )
      goto LABEL_89;
    v19 = *v11;
    if ( v2 == *v11 )
      break;
    if ( !*((_BYTE *)v19 + 24) )
    {
      *((_BYTE *)v19 + 24) = 1;
      v20 = *v11;
      *((_BYTE *)v11 + 24) = 0;
      *v11 = (__int64 *)v20[2];
      v21 = v20[2];
      if ( !*(_BYTE *)(v21 + 25) )
        *(_QWORD *)(v21 + 8) = v11;
      v20[1] = (__int64)v11[1];
      if ( v11 == *(__int64 ***)(*v4 + 8LL) )
      {
        *(_QWORD *)(*v4 + 8LL) = v20;
      }
      else
      {
        v22 = v11[1];
        if ( v11 == (__int64 **)v22[2] )
          v22[2] = (__int64)v20;
        else
          *v22 = (__int64)v20;
      }
      v20[2] = (__int64)v11;
      v11[1] = v20;
      v19 = *v11;
    }
    if ( !*((_BYTE *)v19 + 25) )
    {
      v23 = v19[2];
      if ( *(_BYTE *)(v23 + 24) != 1 || *(_BYTE *)(*v19 + 24) != 1 )
      {
        if ( *(_BYTE *)(*v19 + 24) == 1 )
        {
          *(_BYTE *)(v23 + 24) = 1;
          v24 = (__int64 *)v19[2];
          *((_BYTE *)v19 + 24) = 0;
          v19[2] = *v24;
          if ( !*(_BYTE *)(*v24 + 25) )
            *(_QWORD *)(*v24 + 8) = v19;
          v24[1] = v19[1];
          if ( v19 == *(__int64 **)(*v4 + 8LL) )
          {
            *(_QWORD *)(*v4 + 8LL) = v24;
          }
          else
          {
            v25 = (__int64 **)v19[1];
            if ( v19 == *v25 )
              *v25 = v24;
            else
              v25[2] = v24;
          }
          *v24 = (__int64)v19;
          v19[1] = (__int64)v24;
          v19 = *v11;
        }
        *((_BYTE *)v19 + 24) = *((_BYTE *)v11 + 24);
        *((_BYTE *)v11 + 24) = 1;
        *(_BYTE *)(*v19 + 24) = 1;
        v26 = *v11;
        *v11 = (__int64 *)(*v11)[2];
        v27 = v26[2];
        if ( !*(_BYTE *)(v27 + 25) )
          *(_QWORD *)(v27 + 8) = v11;
        v26[1] = (__int64)v11[1];
        if ( v11 == *(__int64 ***)(*v4 + 8LL) )
        {
          *(_QWORD *)(*v4 + 8LL) = v26;
          v26[2] = (__int64)v11;
        }
        else
        {
          v28 = v11[1];
          if ( v11 == (__int64 **)v28[2] )
            v28[2] = (__int64)v26;
          else
            *v28 = (__int64)v26;
          v26[2] = (__int64)v11;
        }
        goto LABEL_88;
      }
      goto LABEL_94;
    }
LABEL_95:
    v11 = (__int64 **)v11[1];
    v2 = v18;
  }
  v19 = v11[2];
  if ( !*((_BYTE *)v19 + 24) )
  {
    *((_BYTE *)v19 + 24) = 1;
    v31 = v11[2];
    *((_BYTE *)v11 + 24) = 0;
    v11[2] = (__int64 *)*v31;
    if ( !*(_BYTE *)(*v31 + 25) )
      *(_QWORD *)(*v31 + 8) = v11;
    v31[1] = (__int64)v11[1];
    if ( v11 == *(__int64 ***)(*v4 + 8LL) )
    {
      *(_QWORD *)(*v4 + 8LL) = v31;
    }
    else
    {
      v32 = (__int64 ***)v11[1];
      if ( v11 == *v32 )
        *v32 = (__int64 **)v31;
      else
        v32[2] = (__int64 **)v31;
    }
    *v31 = (__int64)v11;
    v11[1] = v31;
    v19 = v11[2];
  }
  if ( *((_BYTE *)v19 + 25) )
    goto LABEL_95;
  if ( *(_BYTE *)(*v19 + 24) == 1 && *(_BYTE *)(v19[2] + 24) == 1 )
  {
LABEL_94:
    *((_BYTE *)v19 + 24) = 0;
    goto LABEL_95;
  }
  if ( *(_BYTE *)(v19[2] + 24) == 1 )
  {
    *(_BYTE *)(*v19 + 24) = 1;
    v33 = *v19;
    *((_BYTE *)v19 + 24) = 0;
    *v19 = *(_QWORD *)(v33 + 16);
    v34 = *(_QWORD *)(v33 + 16);
    if ( !*(_BYTE *)(v34 + 25) )
      *(_QWORD *)(v34 + 8) = v19;
    *(_QWORD *)(v33 + 8) = v19[1];
    if ( v19 == *(__int64 **)(*v4 + 8LL) )
    {
      *(_QWORD *)(*v4 + 8LL) = v33;
    }
    else
    {
      v35 = (_QWORD *)v19[1];
      if ( v19 == (__int64 *)v35[2] )
        v35[2] = v33;
      else
        *v35 = v33;
    }
    *(_QWORD *)(v33 + 16) = v19;
    v19[1] = v33;
    v19 = v11[2];
  }
  *((_BYTE *)v19 + 24) = *((_BYTE *)v11 + 24);
  *((_BYTE *)v11 + 24) = 1;
  *(_BYTE *)(v19[2] + 24) = 1;
  v26 = v11[2];
  v11[2] = (__int64 *)*v26;
  if ( !*(_BYTE *)(*v26 + 25) )
    *(_QWORD *)(*v26 + 8) = v11;
  v26[1] = (__int64)v11[1];
  if ( v11 != *(__int64 ***)(*v4 + 8LL) )
  {
    v36 = (__int64 ***)v11[1];
    if ( v11 == *v36 )
      *v36 = (__int64 **)v26;
    else
      v36[2] = (__int64 **)v26;
    *v26 = (__int64)v11;
LABEL_88:
    v11[1] = v26;
LABEL_89:
    *((_BYTE *)v2 + 24) = 1;
    goto LABEL_21;
  }
  *(_QWORD *)(*v4 + 8LL) = v26;
  *v26 = (__int64)v11;
  v11[1] = v26;
  *((_BYTE *)v2 + 24) = 1;
LABEL_21:
  v16 = v4[1];
  result = v7;
  if ( v16 )
    v4[1] = v16 - 1;
  return result;
}
