/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18011497C
 * Callers:
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x180114C70 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18001AFE0 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnostics@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800236CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x180030100 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x18003416C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Extract(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r11
  __int64 v4; // r10
  __int64 *v5; // rax
  __int64 v6; // r9
  char v7; // dl
  __int64 v8; // rcx
  __int64 v10; // rdi
  _BYTE *v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // r8
  __int64 v14; // rcx
  __int64 **v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 *v18; // [rsp+38h] [rbp+10h] BYREF

  v18 = a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v18);
  v4 = *(_QWORD *)(v3 + 16);
  if ( !*(_BYTE *)(*(_QWORD *)v3 + 25LL) )
  {
    if ( *(_BYTE *)(v4 + 25) )
    {
      v4 = *(_QWORD *)v3;
    }
    else
    {
      v5 = v18;
      v4 = v18[2];
      if ( v18 != (__int64 *)v3 )
      {
        *(_QWORD *)(*(_QWORD *)v3 + 8LL) = v18;
        *v5 = *(_QWORD *)v3;
        if ( v5 == *(__int64 **)(v3 + 16) )
        {
          v6 = (__int64)v5;
        }
        else
        {
          v6 = v5[1];
          if ( !*(_BYTE *)(v4 + 25) )
            *(_QWORD *)(v4 + 8) = v6;
          *(_QWORD *)v6 = v4;
          v5[2] = *(_QWORD *)(v3 + 16);
          *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL) = v5;
        }
        if ( *(_QWORD *)(*a1 + 8LL) == v3 )
        {
          *(_QWORD *)(*a1 + 8LL) = v5;
        }
        else
        {
          v15 = *(__int64 ***)(v3 + 8);
          if ( *v15 == (__int64 *)v3 )
            *v15 = v5;
          else
            v15[2] = v5;
        }
        v5[1] = *(_QWORD *)(v3 + 8);
        v7 = *((_BYTE *)v5 + 24);
        *((_BYTE *)v5 + 24) = *(_BYTE *)(v3 + 24);
        *(_BYTE *)(v3 + 24) = v7;
        goto LABEL_9;
      }
    }
  }
  v6 = *(_QWORD *)(v3 + 8);
  if ( !*(_BYTE *)(v4 + 25) )
    *(_QWORD *)(v4 + 8) = v6;
  if ( *(_QWORD *)(*a1 + 8LL) == v3 )
  {
    *(_QWORD *)(*a1 + 8LL) = v4;
  }
  else if ( *(_QWORD *)v6 == v3 )
  {
    *(_QWORD *)v6 = v4;
  }
  else
  {
    *(_QWORD *)(v6 + 16) = v4;
  }
  v13 = (_QWORD *)*a1;
  if ( *(_QWORD *)*a1 == v3 )
  {
    if ( *(_BYTE *)(v4 + 25) )
      v16 = (_QWORD *)v6;
    else
      v16 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v4);
    *v13 = v16;
  }
  if ( *(_QWORD *)(*a1 + 16LL) == v3 )
  {
    if ( *(_BYTE *)(v4 + 25) )
    {
      v14 = v6;
    }
    else
    {
      v17 = *(_QWORD *)(v4 + 16);
      v14 = v4;
      while ( !*(_BYTE *)(v17 + 25) )
      {
        v14 = v17;
        v17 = *(_QWORD *)(v17 + 16);
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v14;
  }
LABEL_9:
  if ( *(_BYTE *)(v3 + 24) != 1 )
    goto LABEL_10;
  while ( 1 )
  {
    v10 = v6;
    if ( v4 == *(_QWORD *)(*a1 + 8LL) || *(_BYTE *)(v4 + 24) != 1 )
      break;
    v11 = *(_BYTE **)v6;
    if ( v4 == *(_QWORD *)v6 )
    {
      v11 = *(_BYTE **)(v6 + 16);
      if ( !v11[24] )
      {
        v11[24] = 1;
        *(_BYTE *)(v6 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Lrotate(
          (__int64)a1,
          v6);
        v11 = *(_BYTE **)(v6 + 16);
      }
      if ( !v11[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v11 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v11 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v11 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v11 + 24LL) = 1;
            v11[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
              (__int64)a1,
              v11);
            v11 = *(_BYTE **)(v6 + 16);
          }
          v11[24] = *(_BYTE *)(v6 + 24);
          *(_BYTE *)(v6 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v11 + 2) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Lrotate(
            (__int64)a1,
            v6);
          break;
        }
        goto LABEL_44;
      }
    }
    else
    {
      if ( !v11[24] )
      {
        v11[24] = 1;
        *(_BYTE *)(v6 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v6);
        v11 = *(_BYTE **)v6;
      }
      if ( !v11[25] )
      {
        v12 = *((_QWORD *)v11 + 2);
        if ( *(_BYTE *)(v12 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v11 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v11 + 24LL) == 1 )
          {
            *(_BYTE *)(v12 + 24) = 1;
            v11[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Lrotate(
              (__int64)a1,
              (__int64)v11);
            v11 = *(_BYTE **)v6;
          }
          v11[24] = *(_BYTE *)(v6 + 24);
          *(_BYTE *)(v6 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v11 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v6);
          break;
        }
LABEL_44:
        v11[24] = 0;
      }
    }
    v6 = *(_QWORD *)(v6 + 8);
    v4 = v10;
  }
  *(_BYTE *)(v4 + 24) = 1;
LABEL_10:
  v8 = a1[1];
  if ( v8 )
    a1[1] = v8 - 1;
  return v3;
}
