/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18003C774
 * Callers:
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180254574 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x18003416C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 **__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>>::_Extract(
        _QWORD *a1,
        __int64 **a2)
{
  _QWORD *v2; // r11
  __int64 *v3; // r9
  __int64 ***v4; // r10
  __int64 **v6; // rbx
  __int64 **v7; // rbp
  __int64 **v8; // rsi
  char v9; // r8
  __int64 **i; // rax
  __int64 **v11; // r8
  _QWORD *v12; // rcx
  __int64 **v13; // rcx
  _BYTE *v14; // r10
  char v15; // dl
  __int64 *v16; // rcx
  __int64 v17; // rcx
  __int64 *v19; // r11
  __int64 *v20; // rcx
  __int64 *v21; // rcx
  __int64 v22; // rax
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // rdx
  __int64 **v26; // rax
  __int64 *v27; // rcx
  __int64 v28; // rax
  __int64 *v29; // rax
  __int64 *v30; // rdx
  __int64 v31; // rax
  __int64 *v32; // rcx
  __int64 *v33; // rcx
  __int64 ***v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  _QWORD *v37; // rax
  __int64 ***v38; // rax

  v2 = a2 + 2;
  v3 = a2[2];
  v4 = (__int64 ***)(a2 + 1);
  v6 = a2;
  v7 = a2;
  v8 = a2;
  v9 = *((_BYTE *)v3 + 25);
  if ( v9 )
  {
    for ( i = *v4; !*((_BYTE *)i + 25) && a2 == (__int64 **)i[2]; i = (__int64 **)i[1] )
      a2 = i;
  }
  else
  {
    i = (__int64 **)std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min(a2[2]);
  }
  if ( *((_BYTE *)*v6 + 25) )
    goto LABEL_4;
  if ( v9 )
  {
    v3 = *v6;
    goto LABEL_4;
  }
  v3 = i[2];
  if ( i == v7 )
  {
LABEL_4:
    v11 = *v4;
    if ( !*((_BYTE *)v3 + 25) )
      v3[1] = (__int64)v11;
    if ( *(__int64 ***)(*a1 + 8LL) == v7 )
    {
      *(_QWORD *)(*a1 + 8LL) = v3;
    }
    else if ( *v11 == (__int64 *)v7 )
    {
      *v11 = v3;
    }
    else
    {
      v11[2] = v3;
    }
    if ( *(__int64 ***)*a1 == v7 )
    {
      if ( *((_BYTE *)v3 + 25) )
      {
        v30 = (__int64 *)v11;
      }
      else
      {
        v32 = (__int64 *)*v3;
        v30 = v3;
        if ( !*(_BYTE *)(*v3 + 25) )
        {
          do
          {
            v30 = v32;
            v32 = (__int64 *)*v32;
          }
          while ( !*((_BYTE *)v32 + 25) );
        }
      }
      *(_QWORD *)*a1 = v30;
    }
    if ( *(__int64 ***)(*a1 + 16LL) == v7 )
    {
      if ( *((_BYTE *)v3 + 25) )
      {
        v16 = (__int64 *)v11;
      }
      else
      {
        v31 = v3[2];
        v16 = v3;
        while ( !*(_BYTE *)(v31 + 25) )
        {
          v16 = (__int64 *)v31;
          v31 = *(_QWORD *)(v31 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v16;
    }
    v14 = v8 + 3;
    goto LABEL_20;
  }
  (*v6)[1] = (__int64)i;
  *i = *v6;
  if ( i == (__int64 **)*v2 )
  {
    v11 = i;
  }
  else
  {
    v11 = (__int64 **)i[1];
    if ( !*((_BYTE *)v3 + 25) )
      v3[1] = (__int64)v11;
    *v11 = v3;
    i[2] = (__int64 *)*v2;
    *(_QWORD *)(*v2 + 8LL) = i;
  }
  if ( *(__int64 ***)(*a1 + 8LL) == v7 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v12 = *v4;
    if ( **v4 == (__int64 *)v7 )
      *v12 = i;
    else
      v12[2] = i;
  }
  v13 = *v4;
  v14 = v7 + 3;
  i[1] = (__int64 *)v13;
  v15 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v7 + 24);
  *((_BYTE *)v7 + 24) = v15;
LABEL_20:
  if ( *v14 != 1 )
    goto LABEL_21;
  while ( 1 )
  {
    v19 = (__int64 *)v11;
    if ( v3 == *(__int64 **)(*a1 + 8LL) || *((_BYTE *)v3 + 24) != 1 )
      break;
    v20 = *v11;
    if ( v3 == *v11 )
    {
      v20 = v11[2];
      if ( !*((_BYTE *)v20 + 24) )
      {
        *((_BYTE *)v20 + 24) = 1;
        v33 = v11[2];
        *((_BYTE *)v11 + 24) = 0;
        v11[2] = (__int64 *)*v33;
        if ( !*(_BYTE *)(*v33 + 25) )
          *(_QWORD *)(*v33 + 8) = v11;
        v33[1] = (__int64)v11[1];
        if ( v11 == *(__int64 ***)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v33;
        }
        else
        {
          v34 = (__int64 ***)v11[1];
          if ( v11 == *v34 )
            *v34 = (__int64 **)v33;
          else
            v34[2] = (__int64 **)v33;
        }
        *v33 = (__int64)v11;
        v11[1] = v33;
        v20 = v11[2];
      }
      if ( !*((_BYTE *)v20 + 25) )
      {
        if ( *(_BYTE *)(*v20 + 24) != 1 || *(_BYTE *)(v20[2] + 24) != 1 )
        {
          if ( *(_BYTE *)(v20[2] + 24) == 1 )
          {
            *(_BYTE *)(*v20 + 24) = 1;
            v35 = *v20;
            *((_BYTE *)v20 + 24) = 0;
            *v20 = *(_QWORD *)(v35 + 16);
            v36 = *(_QWORD *)(v35 + 16);
            if ( !*(_BYTE *)(v36 + 25) )
              *(_QWORD *)(v36 + 8) = v20;
            *(_QWORD *)(v35 + 8) = v20[1];
            if ( v20 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v35;
            }
            else
            {
              v37 = (_QWORD *)v20[1];
              if ( v20 == (__int64 *)v37[2] )
                v37[2] = v35;
              else
                *v37 = v35;
            }
            *(_QWORD *)(v35 + 16) = v20;
            v20[1] = v35;
            v20 = v11[2];
          }
          *((_BYTE *)v20 + 24) = *((_BYTE *)v11 + 24);
          *((_BYTE *)v11 + 24) = 1;
          *(_BYTE *)(v20[2] + 24) = 1;
          v27 = v11[2];
          v11[2] = (__int64 *)*v27;
          if ( !*(_BYTE *)(*v27 + 25) )
            *(_QWORD *)(*v27 + 8) = v11;
          v27[1] = (__int64)v11[1];
          if ( v11 == *(__int64 ***)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v27;
          }
          else
          {
            v38 = (__int64 ***)v11[1];
            if ( v11 == *v38 )
              *v38 = (__int64 **)v27;
            else
              v38[2] = (__int64 **)v27;
          }
          *v27 = (__int64)v11;
          goto LABEL_50;
        }
        goto LABEL_112;
      }
    }
    else
    {
      if ( !*((_BYTE *)v20 + 24) )
      {
        *((_BYTE *)v20 + 24) = 1;
        v21 = *v11;
        *((_BYTE *)v11 + 24) = 0;
        *v11 = (__int64 *)v21[2];
        v22 = v21[2];
        if ( !*(_BYTE *)(v22 + 25) )
          *(_QWORD *)(v22 + 8) = v11;
        v21[1] = (__int64)v11[1];
        if ( v11 == *(__int64 ***)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v21;
        }
        else
        {
          v23 = v11[1];
          if ( v11 == (__int64 **)v23[2] )
            v23[2] = (__int64)v21;
          else
            *v23 = (__int64)v21;
        }
        v21[2] = (__int64)v11;
        v11[1] = v21;
        v20 = *v11;
      }
      if ( !*((_BYTE *)v20 + 25) )
      {
        v24 = v20[2];
        if ( *(_BYTE *)(v24 + 24) != 1 || *(_BYTE *)(*v20 + 24) != 1 )
        {
          if ( *(_BYTE *)(*v20 + 24) == 1 )
          {
            *(_BYTE *)(v24 + 24) = 1;
            v25 = (__int64 *)v20[2];
            *((_BYTE *)v20 + 24) = 0;
            v20[2] = *v25;
            if ( !*(_BYTE *)(*v25 + 25) )
              *(_QWORD *)(*v25 + 8) = v20;
            v25[1] = v20[1];
            if ( v20 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v25;
            }
            else
            {
              v26 = (__int64 **)v20[1];
              if ( v20 == *v26 )
                *v26 = v25;
              else
                v26[2] = v25;
            }
            *v25 = (__int64)v20;
            v20[1] = (__int64)v25;
            v20 = *v11;
          }
          *((_BYTE *)v20 + 24) = *((_BYTE *)v11 + 24);
          *((_BYTE *)v11 + 24) = 1;
          *(_BYTE *)(*v20 + 24) = 1;
          v27 = *v11;
          *v11 = (__int64 *)(*v11)[2];
          v28 = v27[2];
          if ( !*(_BYTE *)(v28 + 25) )
            *(_QWORD *)(v28 + 8) = v11;
          v27[1] = (__int64)v11[1];
          if ( v11 == *(__int64 ***)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v27;
          }
          else
          {
            v29 = v11[1];
            if ( v11 == (__int64 **)v29[2] )
              v29[2] = (__int64)v27;
            else
              *v29 = (__int64)v27;
          }
          v27[2] = (__int64)v11;
LABEL_50:
          v11[1] = v27;
          break;
        }
LABEL_112:
        *((_BYTE *)v20 + 24) = 0;
      }
    }
    v11 = (__int64 **)v11[1];
    v3 = v19;
  }
  *((_BYTE *)v3 + 24) = 1;
LABEL_21:
  v17 = a1[1];
  if ( v17 )
    a1[1] = v17 - 1;
  return v7;
}
