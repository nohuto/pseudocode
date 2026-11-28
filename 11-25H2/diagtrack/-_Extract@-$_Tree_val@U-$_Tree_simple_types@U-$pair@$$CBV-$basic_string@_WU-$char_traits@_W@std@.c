/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18003A800
 * Callers:
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180200DB4 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x180015938 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 **__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>>::_Extract(
        _QWORD *a1,
        __int64 **a2)
{
  __int64 **v2; // rdi
  _QWORD *v3; // r10
  __int64 *v4; // rcx
  __int64 **v5; // r8
  __int64 **i; // rax
  __int64 *v7; // r11
  __int64 **v8; // r9
  __int64 ***v9; // rcx
  char v10; // dl
  __int64 v11; // rax
  __int64 *v13; // rdi
  __int64 *v14; // rcx
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 **v19; // rdx
  __int64 **v20; // rax
  __int64 *v21; // rcx
  __int64 v22; // rax
  __int64 *v23; // rax
  __int64 *v24; // rdx
  __int64 *j; // rcx
  __int64 *v26; // rbx
  __int64 *v27; // rcx
  __int64 ***v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  _QWORD *v31; // rax
  __int64 *v32; // rcx
  __int64 ***v33; // rax
  __int64 v34; // rdx

  v2 = a2 + 2;
  v3 = a1;
  v4 = a2[2];
  v5 = a2;
  if ( *((_BYTE *)v4 + 25) )
  {
    for ( i = (__int64 **)a2[1]; !*((_BYTE *)i + 25); i = (__int64 **)i[1] )
    {
      if ( a2 != (__int64 **)i[2] )
        break;
      a2 = i;
    }
  }
  else
  {
    i = (__int64 **)std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min(v4);
  }
  v7 = *v2;
  if ( *((_BYTE *)*v5 + 25) )
    goto LABEL_4;
  if ( *((_BYTE *)v7 + 25) )
  {
    v7 = *v5;
    goto LABEL_4;
  }
  v7 = i[2];
  if ( i == v5 )
  {
LABEL_4:
    v8 = (__int64 **)v5[1];
    if ( !*((_BYTE *)v7 + 25) )
      v7[1] = (__int64)v8;
    if ( *(__int64 ***)(*v3 + 8LL) == v5 )
    {
      *(_QWORD *)(*v3 + 8LL) = v7;
    }
    else if ( *v8 == (__int64 *)v5 )
    {
      *v8 = v7;
    }
    else
    {
      v8[2] = v7;
    }
    if ( *(__int64 ***)*v3 == v5 )
    {
      if ( *((_BYTE *)v7 + 25) )
      {
        v24 = (__int64 *)v8;
      }
      else
      {
        v26 = (__int64 *)*v7;
        v24 = v7;
        if ( !*(_BYTE *)(*v7 + 25) )
        {
          do
          {
            v24 = v26;
            v26 = (__int64 *)*v26;
          }
          while ( !*((_BYTE *)v26 + 25) );
        }
      }
      *(_QWORD *)*v3 = v24;
    }
    if ( *(__int64 ***)(*v3 + 16LL) == v5 )
    {
      if ( *((_BYTE *)v7 + 25) )
      {
        j = (__int64 *)v8;
      }
      else
      {
        v34 = v7[2];
        for ( j = v7; !*(_BYTE *)(v34 + 25); v34 = *(_QWORD *)(v34 + 16) )
          j = (__int64 *)v34;
      }
      *(_QWORD *)(*v3 + 16LL) = j;
    }
    goto LABEL_17;
  }
  (*v5)[1] = (__int64)i;
  *i = *v5;
  if ( i == (__int64 **)*v2 )
  {
    v8 = i;
  }
  else
  {
    v8 = (__int64 **)i[1];
    if ( !*((_BYTE *)v7 + 25) )
      v7[1] = (__int64)v8;
    *v8 = v7;
    i[2] = *v2;
    (*v2)[1] = (__int64)i;
  }
  if ( *(__int64 ***)(*v3 + 8LL) == v5 )
  {
    *(_QWORD *)(*v3 + 8LL) = i;
  }
  else
  {
    v9 = (__int64 ***)v5[1];
    if ( *v9 == v5 )
      *v9 = i;
    else
      v9[2] = i;
  }
  i[1] = v5[1];
  v10 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v5 + 24);
  *((_BYTE *)v5 + 24) = v10;
LABEL_17:
  if ( *((_BYTE *)v5 + 24) != 1 )
    goto LABEL_18;
  while ( 1 )
  {
    v13 = (__int64 *)v8;
    if ( v7 == *(__int64 **)(*v3 + 8LL) || *((_BYTE *)v7 + 24) != 1 )
      goto LABEL_47;
    v14 = *v8;
    if ( v7 != *v8 )
      break;
    v14 = v8[2];
    if ( !*((_BYTE *)v14 + 24) )
    {
      *((_BYTE *)v14 + 24) = 1;
      v27 = v8[2];
      *((_BYTE *)v8 + 24) = 0;
      v8[2] = (__int64 *)*v27;
      if ( !*(_BYTE *)(*v27 + 25) )
        *(_QWORD *)(*v27 + 8) = v8;
      v27[1] = (__int64)v8[1];
      if ( v8 == *(__int64 ***)(*v3 + 8LL) )
      {
        *(_QWORD *)(*v3 + 8LL) = v27;
      }
      else
      {
        v28 = (__int64 ***)v8[1];
        if ( v8 == *v28 )
          *v28 = (__int64 **)v27;
        else
          v28[2] = (__int64 **)v27;
      }
      *v27 = (__int64)v8;
      v8[1] = v27;
      v14 = v8[2];
    }
    if ( !*((_BYTE *)v14 + 25) )
    {
      if ( *(_BYTE *)(*v14 + 24) != 1 || *(_BYTE *)(v14[2] + 24) != 1 )
      {
        if ( *(_BYTE *)(v14[2] + 24) == 1 )
        {
          *(_BYTE *)(*v14 + 24) = 1;
          v29 = *v14;
          *((_BYTE *)v14 + 24) = 0;
          *v14 = *(_QWORD *)(v29 + 16);
          v30 = *(_QWORD *)(v29 + 16);
          if ( !*(_BYTE *)(v30 + 25) )
            *(_QWORD *)(v30 + 8) = v14;
          *(_QWORD *)(v29 + 8) = v14[1];
          if ( v14 == *(__int64 **)(*v3 + 8LL) )
          {
            *(_QWORD *)(*v3 + 8LL) = v29;
          }
          else
          {
            v31 = (_QWORD *)v14[1];
            if ( v14 == (__int64 *)v31[2] )
              v31[2] = v29;
            else
              *v31 = v29;
          }
          *(_QWORD *)(v29 + 16) = v14;
          v14[1] = v29;
          v14 = v8[2];
        }
        *((_BYTE *)v14 + 24) = *((_BYTE *)v8 + 24);
        *((_BYTE *)v8 + 24) = 1;
        *(_BYTE *)(v14[2] + 24) = 1;
        v32 = v8[2];
        v8[2] = (__int64 *)*v32;
        if ( !*(_BYTE *)(*v32 + 25) )
          *(_QWORD *)(*v32 + 8) = v8;
        v32[1] = (__int64)v8[1];
        if ( v8 == *(__int64 ***)(*v3 + 8LL) )
        {
          *(_QWORD *)(*v3 + 8LL) = v32;
          *v32 = (__int64)v8;
          v8[1] = v32;
          *((_BYTE *)v7 + 24) = 1;
        }
        else
        {
          v33 = (__int64 ***)v8[1];
          if ( v8 == *v33 )
            *v33 = (__int64 **)v32;
          else
            v33[2] = (__int64 **)v32;
          *v32 = (__int64)v8;
          v8[1] = v32;
          *((_BYTE *)v7 + 24) = 1;
        }
        goto LABEL_18;
      }
      goto LABEL_109;
    }
LABEL_110:
    v8 = (__int64 **)v8[1];
    v7 = v13;
  }
  if ( !*((_BYTE *)v14 + 24) )
  {
    *((_BYTE *)v14 + 24) = 1;
    v15 = *v8;
    *((_BYTE *)v8 + 24) = 0;
    *v8 = (__int64 *)v15[2];
    v16 = v15[2];
    if ( !*(_BYTE *)(v16 + 25) )
      *(_QWORD *)(v16 + 8) = v8;
    v15[1] = (__int64)v8[1];
    if ( v8 == *(__int64 ***)(*v3 + 8LL) )
    {
      *(_QWORD *)(*v3 + 8LL) = v15;
    }
    else
    {
      v17 = v8[1];
      if ( v8 == (__int64 **)v17[2] )
        v17[2] = (__int64)v15;
      else
        *v17 = (__int64)v15;
    }
    v15[2] = (__int64)v8;
    v8[1] = v15;
    v14 = *v8;
  }
  if ( *((_BYTE *)v14 + 25) )
    goto LABEL_110;
  v18 = v14[2];
  if ( *(_BYTE *)(v18 + 24) == 1 && *(_BYTE *)(*v14 + 24) == 1 )
  {
LABEL_109:
    *((_BYTE *)v14 + 24) = 0;
    goto LABEL_110;
  }
  if ( *(_BYTE *)(*v14 + 24) == 1 )
  {
    *(_BYTE *)(v18 + 24) = 1;
    v19 = (__int64 **)v14[2];
    *((_BYTE *)v14 + 24) = 0;
    v14[2] = (__int64)*v19;
    if ( !*((_BYTE *)*v19 + 25) )
      (*v19)[1] = (__int64)v14;
    v19[1] = (__int64 *)v14[1];
    if ( v14 == *(__int64 **)(*v3 + 8LL) )
    {
      *(_QWORD *)(*v3 + 8LL) = v19;
    }
    else
    {
      v20 = (__int64 **)v14[1];
      if ( v14 == *v20 )
        *v20 = (__int64 *)v19;
      else
        v20[2] = (__int64 *)v19;
    }
    *v19 = v14;
    v14[1] = (__int64)v19;
    v14 = *v8;
  }
  *((_BYTE *)v14 + 24) = *((_BYTE *)v8 + 24);
  *((_BYTE *)v8 + 24) = 1;
  *(_BYTE *)(*v14 + 24) = 1;
  v21 = *v8;
  *v8 = (__int64 *)(*v8)[2];
  v22 = v21[2];
  if ( !*(_BYTE *)(v22 + 25) )
    *(_QWORD *)(v22 + 8) = v8;
  v21[1] = (__int64)v8[1];
  if ( v8 != *(__int64 ***)(*v3 + 8LL) )
  {
    v23 = v8[1];
    if ( v8 == (__int64 **)v23[2] )
      v23[2] = (__int64)v21;
    else
      *v23 = (__int64)v21;
    v21[2] = (__int64)v8;
    v8[1] = v21;
LABEL_47:
    *((_BYTE *)v7 + 24) = 1;
    goto LABEL_18;
  }
  *(_QWORD *)(*v3 + 8LL) = v21;
  v21[2] = (__int64)v8;
  v8[1] = v21;
  *((_BYTE *)v7 + 24) = 1;
LABEL_18:
  v11 = v3[1];
  if ( v11 )
    v3[1] = v11 - 1;
  return v5;
}
