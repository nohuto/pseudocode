/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@PEAX@std@@PEAU12@@2@@Z
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>>::_Extract(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r10
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r9
  _QWORD *i; // rax
  __int64 *v8; // r11
  __int64 **v9; // rcx
  _QWORD *v10; // rdx
  __int64 *v11; // r8
  __int64 v12; // r8
  __int64 *j; // rdx
  char v14; // r8
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 *v17; // rdi
  __int64 *v18; // rdx
  __int64 *v19; // rdx
  __int64 ***v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  _QWORD *v23; // rax
  __int64 *v24; // rdx
  __int64 ***v25; // rax
  __int64 *v26; // rdx
  __int64 v27; // rax
  __int64 *v28; // rax
  __int64 v29; // r8
  __int64 *v30; // r8
  __int64 **v31; // rax
  __int64 v32; // rax
  __int64 *v33; // rax
  __int64 *v34; // rbx

  v3 = a1;
  v4 = *(_QWORD *)(a2 + 16);
  v5 = a2 + 16;
  v6 = a2;
  if ( *(_BYTE *)(v4 + 25) )
  {
    for ( i = *(_QWORD **)(a2 + 8); !*((_BYTE *)i + 25); i = (_QWORD *)i[1] )
    {
      if ( a2 != i[2] )
      {
        break;
      }
      a2 = (__int64)i;
    }
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Min(
          (_QWORD *)v4,
          a2,
          a3);
  }
  v8 = *(__int64 **)v5;
  if ( !*(_BYTE *)(*(_QWORD *)v6 + 25LL) )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      v8 = *(__int64 **)v6;
    }
    else
    {
      v8 = (__int64 *)i[2];
      if ( i != (_QWORD *)v6 )
      {
        *(_QWORD *)(*(_QWORD *)v6 + 8LL) = i;
        *i = *(_QWORD *)v6;
        if ( i == *(_QWORD **)v5 )
        {
          v9 = (__int64 **)i;
        }
        else
        {
          v9 = (__int64 **)i[1];
          if ( !*((_BYTE *)v8 + 25) )
          {
            v8[1] = (__int64)v9;
          }
          *v9 = v8;
          i[2] = *(_QWORD *)v5;
          *(_QWORD *)(*(_QWORD *)v5 + 8LL) = i;
        }
        if ( *(_QWORD *)(*v3 + 8LL) == v6 )
        {
          *(_QWORD *)(*v3 + 8LL) = i;
        }
        else
        {
          v10 = *(_QWORD **)(v6 + 8);
          if ( *v10 == v6 )
          {
            *v10 = i;
          }
          else
          {
            v10[2] = i;
          }
        }
        i[1] = *(_QWORD *)(v6 + 8);
        v14 = *((_BYTE *)i + 24);
        *((_BYTE *)i + 24) = *(_BYTE *)(v6 + 24);
        *(_BYTE *)(v6 + 24) = v14;
        goto LABEL_27;
      }
    }
  }
  v9 = *(__int64 ***)(v6 + 8);
  if ( !*((_BYTE *)v8 + 25) )
  {
    v8[1] = (__int64)v9;
  }
  if ( *(_QWORD *)(*v3 + 8LL) == v6 )
  {
    *(_QWORD *)(*v3 + 8LL) = v8;
  }
  else if ( *v9 == (__int64 *)v6 )
  {
    *v9 = v8;
  }
  else
  {
    v9[2] = v8;
  }
  if ( *(_QWORD *)*v3 == v6 )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      v11 = (__int64 *)v9;
    }
    else
    {
      v34 = (__int64 *)*v8;
      v11 = v8;
      if ( !*(_BYTE *)(*v8 + 25) )
      {
        do
        {
          v11 = v34;
          v34 = (__int64 *)*v34;
        }
        while ( !*((_BYTE *)v34 + 25) );
      }
    }
    *(_QWORD *)*v3 = v11;
  }
  if ( *(_QWORD *)(*v3 + 16LL) == v6 )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      j = (__int64 *)v9;
    }
    else
    {
      v12 = v8[2];
      for ( j = v8; !*(_BYTE *)(v12 + 25); v12 = *(_QWORD *)(v12 + 16) )
      {
        j = (__int64 *)v12;
      }
    }
    *(_QWORD *)(*v3 + 16LL) = j;
  }
LABEL_27:
  if ( *(_BYTE *)(v6 + 24) != 1 )
  {
    goto LABEL_28;
  }
  while ( 1 )
  {
    v17 = (__int64 *)v9;
    if ( v8 == *(__int64 **)(*v3 + 8LL) || *((_BYTE *)v8 + 24) != 1 )
    {
      break;
    }
    v18 = *v9;
    if ( v8 == *v9 )
    {
      v18 = v9[2];
      if ( !*((_BYTE *)v18 + 24) )
      {
        *((_BYTE *)v18 + 24) = 1;
        v19 = v9[2];
        *((_BYTE *)v9 + 24) = 0;
        v9[2] = (__int64 *)*v19;
        if ( !*(_BYTE *)(*v19 + 25) )
        {
          *(_QWORD *)(*v19 + 8) = v9;
        }
        v19[1] = (__int64)v9[1];
        if ( v9 == *(__int64 ***)(*v3 + 8LL) )
        {
          *(_QWORD *)(*v3 + 8LL) = v19;
        }
        else
        {
          v20 = (__int64 ***)v9[1];
          if ( v9 == *v20 )
          {
            *v20 = (__int64 **)v19;
          }
          else
          {
            v20[2] = (__int64 **)v19;
          }
        }
        *v19 = (__int64)v9;
        v9[1] = v19;
        v18 = v9[2];
      }
      if ( !*((_BYTE *)v18 + 25) )
      {
        if ( *(_BYTE *)(*v18 + 24) != 1 || *(_BYTE *)(v18[2] + 24) != 1 )
        {
          if ( *(_BYTE *)(v18[2] + 24) == 1 )
          {
            *(_BYTE *)(*v18 + 24) = 1;
            v21 = *v18;
            *((_BYTE *)v18 + 24) = 0;
            *v18 = *(_QWORD *)(v21 + 16);
            v22 = *(_QWORD *)(v21 + 16);
            if ( !*(_BYTE *)(v22 + 25) )
            {
              *(_QWORD *)(v22 + 8) = v18;
            }
            *(_QWORD *)(v21 + 8) = v18[1];
            if ( v18 == *(__int64 **)(*v3 + 8LL) )
            {
              *(_QWORD *)(*v3 + 8LL) = v21;
            }
            else
            {
              v23 = (_QWORD *)v18[1];
              if ( v18 == (__int64 *)v23[2] )
              {
                v23[2] = v21;
              }
              else
              {
                *v23 = v21;
              }
            }
            *(_QWORD *)(v21 + 16) = v18;
            v18[1] = v21;
            v18 = v9[2];
          }
          *((_BYTE *)v18 + 24) = *((_BYTE *)v9 + 24);
          *((_BYTE *)v9 + 24) = 1;
          *(_BYTE *)(v18[2] + 24) = 1;
          v24 = v9[2];
          v9[2] = (__int64 *)*v24;
          if ( !*(_BYTE *)(*v24 + 25) )
          {
            *(_QWORD *)(*v24 + 8) = v9;
          }
          v24[1] = (__int64)v9[1];
          if ( v9 == *(__int64 ***)(*v3 + 8LL) )
          {
            *(_QWORD *)(*v3 + 8LL) = v24;
          }
          else
          {
            v25 = (__int64 ***)v9[1];
            if ( v9 == *v25 )
            {
              *v25 = (__int64 **)v24;
            }
            else
            {
              v25[2] = (__int64 **)v24;
            }
          }
          *v24 = (__int64)v9;
LABEL_56:
          v9[1] = v24;
          break;
        }
LABEL_84:
        *((_BYTE *)v18 + 24) = 0;
      }
    }
    else
    {
      if ( !*((_BYTE *)v18 + 24) )
      {
        *((_BYTE *)v18 + 24) = 1;
        v26 = *v9;
        *((_BYTE *)v9 + 24) = 0;
        *v9 = (__int64 *)v26[2];
        v27 = v26[2];
        if ( !*(_BYTE *)(v27 + 25) )
        {
          *(_QWORD *)(v27 + 8) = v9;
        }
        v26[1] = (__int64)v9[1];
        if ( v9 == *(__int64 ***)(*v3 + 8LL) )
        {
          *(_QWORD *)(*v3 + 8LL) = v26;
        }
        else
        {
          v28 = v9[1];
          if ( v9 == (__int64 **)v28[2] )
          {
            v28[2] = (__int64)v26;
          }
          else
          {
            *v28 = (__int64)v26;
          }
        }
        v26[2] = (__int64)v9;
        v9[1] = v26;
        v18 = *v9;
      }
      if ( !*((_BYTE *)v18 + 25) )
      {
        v29 = v18[2];
        if ( *(_BYTE *)(v29 + 24) != 1 || *(_BYTE *)(*v18 + 24) != 1 )
        {
          if ( *(_BYTE *)(*v18 + 24) == 1 )
          {
            *(_BYTE *)(v29 + 24) = 1;
            v30 = (__int64 *)v18[2];
            *((_BYTE *)v18 + 24) = 0;
            v18[2] = *v30;
            if ( !*(_BYTE *)(*v30 + 25) )
            {
              *(_QWORD *)(*v30 + 8) = v18;
            }
            v30[1] = v18[1];
            if ( v18 == *(__int64 **)(*v3 + 8LL) )
            {
              *(_QWORD *)(*v3 + 8LL) = v30;
            }
            else
            {
              v31 = (__int64 **)v18[1];
              if ( v18 == *v31 )
              {
                *v31 = v30;
              }
              else
              {
                v31[2] = v30;
              }
            }
            *v30 = (__int64)v18;
            v18[1] = (__int64)v30;
            v18 = *v9;
          }
          *((_BYTE *)v18 + 24) = *((_BYTE *)v9 + 24);
          *((_BYTE *)v9 + 24) = 1;
          *(_BYTE *)(*v18 + 24) = 1;
          v24 = *v9;
          *v9 = (__int64 *)(*v9)[2];
          v32 = v24[2];
          if ( !*(_BYTE *)(v32 + 25) )
          {
            *(_QWORD *)(v32 + 8) = v9;
          }
          v24[1] = (__int64)v9[1];
          if ( v9 == *(__int64 ***)(*v3 + 8LL) )
          {
            *(_QWORD *)(*v3 + 8LL) = v24;
            v24[2] = (__int64)v9;
          }
          else
          {
            v33 = v9[1];
            if ( v9 == (__int64 **)v33[2] )
            {
              v33[2] = (__int64)v24;
            }
            else
            {
              *v33 = (__int64)v24;
            }
            v24[2] = (__int64)v9;
          }
          goto LABEL_56;
        }
        goto LABEL_84;
      }
    }
    v9 = (__int64 **)v9[1];
    v8 = v17;
  }
  *((_BYTE *)v8 + 24) = 1;
LABEL_28:
  v15 = v3[1];
  result = v6;
  if ( v15 )
  {
    v3[1] = v15 - 1;
  }
  return result;
}
