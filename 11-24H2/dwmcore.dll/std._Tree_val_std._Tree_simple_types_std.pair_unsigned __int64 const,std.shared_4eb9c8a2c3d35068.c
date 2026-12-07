/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@$$BY0A@E@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@@2@0@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@2@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@2@PEAU32@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@2@@Z
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Extract(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r11
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 *v8; // rcx
  _QWORD *v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // dl
  __int64 v14; // rcx
  __int64 v16; // rdi
  _BYTE *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // [rsp+38h] [rbp+10h] BYREF

  v19 = a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>>,std::_Iterator_base0>::operator++(&v19);
  v5 = *(_QWORD *)(v4 + 16);
  if ( !*(_BYTE *)(*(_QWORD *)v4 + 25LL) )
  {
    if ( *(_BYTE *)(v5 + 25) )
    {
      v5 = *(_QWORD *)v4;
    }
    else
    {
      v6 = v19;
      v5 = *(_QWORD *)(v19 + 16);
      if ( v19 != v4 )
      {
        *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v19;
        *(_QWORD *)v6 = *(_QWORD *)v4;
        if ( v6 == *(_QWORD *)(v4 + 16) )
        {
          v7 = v6;
        }
        else
        {
          v7 = *(_QWORD *)(v6 + 8);
          if ( !*(_BYTE *)(v5 + 25) )
          {
            *(_QWORD *)(v5 + 8) = v7;
          }
          *(_QWORD *)v7 = v5;
          *(_QWORD *)(v6 + 16) = *(_QWORD *)(v4 + 16);
          *(_QWORD *)(*(_QWORD *)(v4 + 16) + 8LL) = v6;
        }
        if ( *(_QWORD *)(*a1 + 8LL) == v4 )
        {
          *(_QWORD *)(*a1 + 8LL) = v6;
        }
        else
        {
          v8 = *(__int64 **)(v4 + 8);
          if ( *v8 == v4 )
          {
            *v8 = v6;
          }
          else
          {
            v8[2] = v6;
          }
        }
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(v4 + 8);
        v13 = *(_BYTE *)(v6 + 24);
        *(_BYTE *)(v6 + 24) = *(_BYTE *)(v4 + 24);
        *(_BYTE *)(v4 + 24) = v13;
        goto LABEL_23;
      }
    }
  }
  v7 = *(_QWORD *)(v4 + 8);
  if ( !*(_BYTE *)(v5 + 25) )
  {
    *(_QWORD *)(v5 + 8) = v7;
  }
  if ( *(_QWORD *)(*a1 + 8LL) == v4 )
  {
    *(_QWORD *)(*a1 + 8LL) = v5;
  }
  else if ( *(_QWORD *)v7 == v4 )
  {
    *(_QWORD *)v7 = v5;
  }
  else
  {
    *(_QWORD *)(v7 + 16) = v5;
  }
  v9 = (_QWORD *)*a1;
  if ( *(_QWORD *)*a1 == v4 )
  {
    if ( *(_BYTE *)(v5 + 25) )
    {
      v10 = (_QWORD *)v7;
    }
    else
    {
      v10 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Min(
              (_QWORD *)v5,
              v3,
              (__int64)v9);
    }
    *v9 = v10;
  }
  if ( *(_QWORD *)(*a1 + 16LL) == v4 )
  {
    if ( *(_BYTE *)(v5 + 25) )
    {
      v12 = v7;
    }
    else
    {
      v11 = *(_QWORD *)(v5 + 16);
      v12 = v5;
      while ( !*(_BYTE *)(v11 + 25) )
      {
        v12 = v11;
        v11 = *(_QWORD *)(v11 + 16);
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v12;
  }
LABEL_23:
  if ( *(_BYTE *)(v4 + 24) != 1 )
  {
    goto LABEL_24;
  }
  while ( 1 )
  {
    v16 = v7;
    if ( v5 == *(_QWORD *)(*a1 + 8LL) || *(_BYTE *)(v5 + 24) != 1 )
    {
      break;
    }
    v17 = *(_BYTE **)v7;
    if ( v5 == *(_QWORD *)v7 )
    {
      v17 = *(_BYTE **)(v7 + 16);
      if ( !v17[24] )
      {
        v17[24] = 1;
        *(_BYTE *)(v7 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Lrotate(
          (__int64)a1,
          v7);
        v17 = *(_BYTE **)(v7 + 16);
      }
      if ( !v17[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
            v17[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Rrotate(
              (__int64)a1,
              v17);
            v17 = *(_BYTE **)(v7 + 16);
          }
          v17[24] = *(_BYTE *)(v7 + 24);
          *(_BYTE *)(v7 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Lrotate(
            (__int64)a1,
            v7);
          break;
        }
        goto LABEL_59;
      }
    }
    else
    {
      if ( !v17[24] )
      {
        v17[24] = 1;
        *(_BYTE *)(v7 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v7);
        v17 = *(_BYTE **)v7;
      }
      if ( !v17[25] )
      {
        v18 = *((_QWORD *)v17 + 2);
        if ( *(_BYTE *)(v18 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) == 1 )
          {
            *(_BYTE *)(v18 + 24) = 1;
            v17[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Lrotate(
              (__int64)a1,
              (__int64)v17);
            v17 = *(_BYTE **)v7;
          }
          v17[24] = *(_BYTE *)(v7 + 24);
          *(_BYTE *)(v7 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v7);
          break;
        }
LABEL_59:
        v17[24] = 0;
      }
    }
    v7 = *(_QWORD *)(v7 + 8);
    v5 = v16;
  }
  *(_BYTE *)(v5 + 24) = 1;
LABEL_24:
  v14 = a1[1];
  if ( v14 )
  {
    a1[1] = v14 - 1;
  }
  return v4;
}
