/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@PEAX@std@@PEAU12@@2@@Z
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 **__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>>::_Extract(
        _QWORD *a1,
        __int64 **a2)
{
  _QWORD *v2; // r10
  __int64 *v3; // rcx
  __int64 **v4; // rbx
  __int64 **v5; // r9
  __int64 **i; // rax
  __int64 *v7; // r11
  __int64 **v8; // rcx
  __int64 ***v9; // rdx
  __int64 *v10; // r8
  __int64 v11; // r8
  __int64 *j; // rdx
  char v13; // r8
  __int64 v14; // rcx
  __int64 **result; // rax
  __int64 *v16; // rdi
  __int64 *v17; // rdx
  __int64 *v18; // rdx
  __int64 ***v19; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 *v23; // rdx
  __int64 ***v24; // rax
  __int64 *v25; // rdx
  __int64 v26; // rax
  __int64 *v27; // rax
  __int64 v28; // r8
  __int64 *v29; // r8
  __int64 **v30; // rax
  __int64 v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // rbx

  v2 = a1;
  v3 = a2[2];
  v4 = a2 + 2;
  v5 = a2;
  if ( *((_BYTE *)v3 + 25) )
  {
    for ( i = (__int64 **)a2[1]; !*((_BYTE *)i + 25); i = (__int64 **)i[1] )
    {
      if ( a2 != (__int64 **)i[2] )
      {
        break;
      }
      a2 = i;
    }
  }
  else
  {
    i = (__int64 **)std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Min(v3);
  }
  v7 = *v4;
  if ( !*((_BYTE *)*v5 + 25) )
  {
    if ( *((_BYTE *)v7 + 25) )
    {
      v7 = *v5;
    }
    else
    {
      v7 = i[2];
      if ( i != v5 )
      {
        (*v5)[1] = (__int64)i;
        *i = *v5;
        if ( i == (__int64 **)*v4 )
        {
          v8 = i;
        }
        else
        {
          v8 = (__int64 **)i[1];
          if ( !*((_BYTE *)v7 + 25) )
          {
            v7[1] = (__int64)v8;
          }
          *v8 = v7;
          i[2] = *v4;
          (*v4)[1] = (__int64)i;
        }
        if ( *(__int64 ***)(*v2 + 8LL) == v5 )
        {
          *(_QWORD *)(*v2 + 8LL) = i;
        }
        else
        {
          v9 = (__int64 ***)v5[1];
          if ( *v9 == v5 )
          {
            *v9 = i;
          }
          else
          {
            v9[2] = i;
          }
        }
        i[1] = v5[1];
        v13 = *((_BYTE *)i + 24);
        *((_BYTE *)i + 24) = *((_BYTE *)v5 + 24);
        *((_BYTE *)v5 + 24) = v13;
        goto LABEL_27;
      }
    }
  }
  v8 = (__int64 **)v5[1];
  if ( !*((_BYTE *)v7 + 25) )
  {
    v7[1] = (__int64)v8;
  }
  if ( *(__int64 ***)(*v2 + 8LL) == v5 )
  {
    *(_QWORD *)(*v2 + 8LL) = v7;
  }
  else if ( *v8 == (__int64 *)v5 )
  {
    *v8 = v7;
  }
  else
  {
    v8[2] = v7;
  }
  if ( *(__int64 ***)*v2 == v5 )
  {
    if ( *((_BYTE *)v7 + 25) )
    {
      v10 = (__int64 *)v8;
    }
    else
    {
      v33 = (__int64 *)*v7;
      v10 = v7;
      if ( !*(_BYTE *)(*v7 + 25) )
      {
        do
        {
          v10 = v33;
          v33 = (__int64 *)*v33;
        }
        while ( !*((_BYTE *)v33 + 25) );
      }
    }
    *(_QWORD *)*v2 = v10;
  }
  if ( *(__int64 ***)(*v2 + 16LL) == v5 )
  {
    if ( *((_BYTE *)v7 + 25) )
    {
      j = (__int64 *)v8;
    }
    else
    {
      v11 = v7[2];
      for ( j = v7; !*(_BYTE *)(v11 + 25); v11 = *(_QWORD *)(v11 + 16) )
      {
        j = (__int64 *)v11;
      }
    }
    *(_QWORD *)(*v2 + 16LL) = j;
  }
LABEL_27:
  if ( *((_BYTE *)v5 + 24) != 1 )
  {
    goto LABEL_28;
  }
  while ( 1 )
  {
    v16 = (__int64 *)v8;
    if ( v7 == *(__int64 **)(*v2 + 8LL) || *((_BYTE *)v7 + 24) != 1 )
    {
      break;
    }
    v17 = *v8;
    if ( v7 == *v8 )
    {
      v17 = v8[2];
      if ( !*((_BYTE *)v17 + 24) )
      {
        *((_BYTE *)v17 + 24) = 1;
        v18 = v8[2];
        *((_BYTE *)v8 + 24) = 0;
        v8[2] = (__int64 *)*v18;
        if ( !*(_BYTE *)(*v18 + 25) )
        {
          *(_QWORD *)(*v18 + 8) = v8;
        }
        v18[1] = (__int64)v8[1];
        if ( v8 == *(__int64 ***)(*v2 + 8LL) )
        {
          *(_QWORD *)(*v2 + 8LL) = v18;
        }
        else
        {
          v19 = (__int64 ***)v8[1];
          if ( v8 == *v19 )
          {
            *v19 = (__int64 **)v18;
          }
          else
          {
            v19[2] = (__int64 **)v18;
          }
        }
        *v18 = (__int64)v8;
        v8[1] = v18;
        v17 = v8[2];
      }
      if ( !*((_BYTE *)v17 + 25) )
      {
        if ( *(_BYTE *)(*v17 + 24) != 1 || *(_BYTE *)(v17[2] + 24) != 1 )
        {
          if ( *(_BYTE *)(v17[2] + 24) == 1 )
          {
            *(_BYTE *)(*v17 + 24) = 1;
            v20 = *v17;
            *((_BYTE *)v17 + 24) = 0;
            *v17 = *(_QWORD *)(v20 + 16);
            v21 = *(_QWORD *)(v20 + 16);
            if ( !*(_BYTE *)(v21 + 25) )
            {
              *(_QWORD *)(v21 + 8) = v17;
            }
            *(_QWORD *)(v20 + 8) = v17[1];
            if ( v17 == *(__int64 **)(*v2 + 8LL) )
            {
              *(_QWORD *)(*v2 + 8LL) = v20;
            }
            else
            {
              v22 = (_QWORD *)v17[1];
              if ( v17 == (__int64 *)v22[2] )
              {
                v22[2] = v20;
              }
              else
              {
                *v22 = v20;
              }
            }
            *(_QWORD *)(v20 + 16) = v17;
            v17[1] = v20;
            v17 = v8[2];
          }
          *((_BYTE *)v17 + 24) = *((_BYTE *)v8 + 24);
          *((_BYTE *)v8 + 24) = 1;
          *(_BYTE *)(v17[2] + 24) = 1;
          v23 = v8[2];
          v8[2] = (__int64 *)*v23;
          if ( !*(_BYTE *)(*v23 + 25) )
          {
            *(_QWORD *)(*v23 + 8) = v8;
          }
          v23[1] = (__int64)v8[1];
          if ( v8 == *(__int64 ***)(*v2 + 8LL) )
          {
            *(_QWORD *)(*v2 + 8LL) = v23;
          }
          else
          {
            v24 = (__int64 ***)v8[1];
            if ( v8 == *v24 )
            {
              *v24 = (__int64 **)v23;
            }
            else
            {
              v24[2] = (__int64 **)v23;
            }
          }
          *v23 = (__int64)v8;
LABEL_56:
          v8[1] = v23;
          break;
        }
LABEL_84:
        *((_BYTE *)v17 + 24) = 0;
      }
    }
    else
    {
      if ( !*((_BYTE *)v17 + 24) )
      {
        *((_BYTE *)v17 + 24) = 1;
        v25 = *v8;
        *((_BYTE *)v8 + 24) = 0;
        *v8 = (__int64 *)v25[2];
        v26 = v25[2];
        if ( !*(_BYTE *)(v26 + 25) )
        {
          *(_QWORD *)(v26 + 8) = v8;
        }
        v25[1] = (__int64)v8[1];
        if ( v8 == *(__int64 ***)(*v2 + 8LL) )
        {
          *(_QWORD *)(*v2 + 8LL) = v25;
        }
        else
        {
          v27 = v8[1];
          if ( v8 == (__int64 **)v27[2] )
          {
            v27[2] = (__int64)v25;
          }
          else
          {
            *v27 = (__int64)v25;
          }
        }
        v25[2] = (__int64)v8;
        v8[1] = v25;
        v17 = *v8;
      }
      if ( !*((_BYTE *)v17 + 25) )
      {
        v28 = v17[2];
        if ( *(_BYTE *)(v28 + 24) != 1 || *(_BYTE *)(*v17 + 24) != 1 )
        {
          if ( *(_BYTE *)(*v17 + 24) == 1 )
          {
            *(_BYTE *)(v28 + 24) = 1;
            v29 = (__int64 *)v17[2];
            *((_BYTE *)v17 + 24) = 0;
            v17[2] = *v29;
            if ( !*(_BYTE *)(*v29 + 25) )
            {
              *(_QWORD *)(*v29 + 8) = v17;
            }
            v29[1] = v17[1];
            if ( v17 == *(__int64 **)(*v2 + 8LL) )
            {
              *(_QWORD *)(*v2 + 8LL) = v29;
            }
            else
            {
              v30 = (__int64 **)v17[1];
              if ( v17 == *v30 )
              {
                *v30 = v29;
              }
              else
              {
                v30[2] = v29;
              }
            }
            *v29 = (__int64)v17;
            v17[1] = (__int64)v29;
            v17 = *v8;
          }
          *((_BYTE *)v17 + 24) = *((_BYTE *)v8 + 24);
          *((_BYTE *)v8 + 24) = 1;
          *(_BYTE *)(*v17 + 24) = 1;
          v23 = *v8;
          *v8 = (__int64 *)(*v8)[2];
          v31 = v23[2];
          if ( !*(_BYTE *)(v31 + 25) )
          {
            *(_QWORD *)(v31 + 8) = v8;
          }
          v23[1] = (__int64)v8[1];
          if ( v8 == *(__int64 ***)(*v2 + 8LL) )
          {
            *(_QWORD *)(*v2 + 8LL) = v23;
            v23[2] = (__int64)v8;
          }
          else
          {
            v32 = v8[1];
            if ( v8 == (__int64 **)v32[2] )
            {
              v32[2] = (__int64)v23;
            }
            else
            {
              *v32 = (__int64)v23;
            }
            v23[2] = (__int64)v8;
          }
          goto LABEL_56;
        }
        goto LABEL_84;
      }
    }
    v8 = (__int64 **)v8[1];
    v7 = v16;
  }
  *((_BYTE *)v7 + 24) = 1;
LABEL_28:
  v14 = v2[1];
  result = v5;
  if ( v14 )
  {
    v2[1] = v14 - 1;
  }
  return result;
}
