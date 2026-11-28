/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18003BCEC
 * Callers:
 *     ?_Erase_unchecked@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@2@0@Z @ 0x180039F10 (-_Erase_unchecked@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x180015938 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003C5F8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18009ABE0 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnostics@.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@2@@Z @ 0x1800DA500 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_t_ea_1800DA500.c)
 */

__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Extract(_QWORD *a1, __int64 *a2)
{
  __int64 *v3; // r11
  __int64 *v4; // r10
  __int64 *v5; // rax
  __int64 *v6; // r9
  char v7; // dl
  __int64 v8; // rcx
  __int64 *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // r8
  __int64 *v14; // rax
  __int64 **v15; // rcx
  _QWORD *v16; // rax
  __int64 *v17; // rcx
  __int64 *v18; // [rsp+38h] [rbp+10h] BYREF

  v18 = a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v18);
  v4 = (__int64 *)v3[2];
  if ( !*(_BYTE *)(*v3 + 25) )
  {
    if ( *((_BYTE *)v4 + 25) )
    {
      v4 = (__int64 *)*v3;
    }
    else
    {
      v5 = v18;
      v4 = (__int64 *)v18[2];
      if ( v18 != v3 )
      {
        *(_QWORD *)(*v3 + 8) = v18;
        *v5 = *v3;
        if ( v5 == (__int64 *)v3[2] )
        {
          v6 = v5;
        }
        else
        {
          v6 = (__int64 *)v5[1];
          if ( !*((_BYTE *)v4 + 25) )
            v4[1] = (__int64)v6;
          *v6 = (__int64)v4;
          v5[2] = v3[2];
          *(_QWORD *)(v3[2] + 8) = v5;
        }
        if ( *(__int64 **)(*a1 + 8LL) == v3 )
        {
          *(_QWORD *)(*a1 + 8LL) = v5;
        }
        else
        {
          v15 = (__int64 **)v3[1];
          if ( *v15 == v3 )
            *v15 = v5;
          else
            v15[2] = v5;
        }
        v5[1] = v3[1];
        v7 = *((_BYTE *)v5 + 24);
        *((_BYTE *)v5 + 24) = *((_BYTE *)v3 + 24);
        *((_BYTE *)v3 + 24) = v7;
        goto LABEL_9;
      }
    }
  }
  v6 = (__int64 *)v3[1];
  if ( !*((_BYTE *)v4 + 25) )
    v4[1] = (__int64)v6;
  if ( *(__int64 **)(*a1 + 8LL) == v3 )
  {
    *(_QWORD *)(*a1 + 8LL) = v4;
  }
  else if ( (__int64 *)*v6 == v3 )
  {
    *v6 = (__int64)v4;
  }
  else
  {
    v6[2] = (__int64)v4;
  }
  v13 = (_QWORD *)*a1;
  if ( *(__int64 **)*a1 == v3 )
  {
    if ( *((_BYTE *)v4 + 25) )
      v16 = v6;
    else
      v16 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min(v4);
    *v13 = v16;
  }
  if ( *(__int64 **)(*a1 + 16LL) == v3 )
  {
    if ( *((_BYTE *)v4 + 25) )
    {
      v14 = v6;
    }
    else
    {
      v17 = (__int64 *)v4[2];
      v14 = v4;
      while ( !*((_BYTE *)v17 + 25) )
      {
        v14 = v17;
        v17 = (__int64 *)v17[2];
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v14;
  }
LABEL_9:
  if ( *((_BYTE *)v3 + 24) != 1 )
    goto LABEL_10;
  while ( 1 )
  {
    v10 = v6;
    if ( v4 == *(__int64 **)(*a1 + 8LL) || *((_BYTE *)v4 + 24) != 1 )
      break;
    v11 = *v6;
    if ( v4 == (__int64 *)*v6 )
    {
      v11 = v6[2];
      if ( !*(_BYTE *)(v11 + 24) )
      {
        *(_BYTE *)(v11 + 24) = 1;
        *((_BYTE *)v6 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Lrotate(a1, v6);
        v11 = v6[2];
      }
      if ( !*(_BYTE *)(v11 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v11 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v11 + 16) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v11 + 16) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v11 + 24LL) = 1;
            *(_BYTE *)(v11 + 24) = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(a1);
            v11 = v6[2];
          }
          *(_BYTE *)(v11 + 24) = *((_BYTE *)v6 + 24);
          *((_BYTE *)v6 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(v11 + 16) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Lrotate(a1, v6);
          break;
        }
        goto LABEL_53;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v11 + 24) )
      {
        *(_BYTE *)(v11 + 24) = 1;
        *((_BYTE *)v6 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(a1);
        v11 = *v6;
      }
      if ( !*(_BYTE *)(v11 + 25) )
      {
        v12 = *(_QWORD *)(v11 + 16);
        if ( *(_BYTE *)(v12 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v11 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v11 + 24LL) == 1 )
          {
            *(_BYTE *)(v12 + 24) = 1;
            *(_BYTE *)(v11 + 24) = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Lrotate(a1, v11);
            v11 = *v6;
          }
          *(_BYTE *)(v11 + 24) = *((_BYTE *)v6 + 24);
          *((_BYTE *)v6 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v11 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>::_Rrotate(a1);
          break;
        }
LABEL_53:
        *(_BYTE *)(v11 + 24) = 0;
      }
    }
    v6 = (__int64 *)v6[1];
    v4 = v10;
  }
  *((_BYTE *)v4 + 24) = 1;
LABEL_10:
  v8 = a1[1];
  if ( v8 )
    a1[1] = v8 - 1;
  return v3;
}
