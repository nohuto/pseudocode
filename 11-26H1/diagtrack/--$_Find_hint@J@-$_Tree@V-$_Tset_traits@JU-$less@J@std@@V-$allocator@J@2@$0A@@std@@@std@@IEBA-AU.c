/*
 * XREFs of ??$_Find_hint@J@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@JPEAX@std@@@1@QEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x18031CF50
 * Callers:
 *     ??$_Emplace_hint@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@QEAU21@AEBJ@Z @ 0x18031C43C (--$_Emplace_hint@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@I.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800236CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$_Find_lower_bound@J@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@JPEAX@std@@@1@AEBJ@Z @ 0x18031D20C (--$_Find_lower_bound@J@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Find_hint<long>(
        _QWORD **a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  _QWORD *v4; // rax
  __int64 v6; // r10
  _QWORD *v8; // rdx
  int v9; // edi
  __int64 i; // rax
  __int64 v11; // rcx
  __int64 j; // rcx
  bool v13; // zf
  __int64 **v14; // rax
  __int64 v15; // r11
  __int64 *v16; // rcx
  char v17; // al
  __int128 v19; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-18h]
  __int64 *v21; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  v6 = a2;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    if ( a3 == *v4 )
    {
      if ( *a4 >= *(_DWORD *)(a3 + 28) )
        goto LABEL_29;
      *(_QWORD *)(a2 + 8) = 1LL;
      *(_BYTE *)(a2 + 16) = 0;
    }
    else
    {
      v9 = *a4;
      if ( *a4 >= *(_DWORD *)(a3 + 28) )
      {
        if ( v9 > *(_DWORD *)(a3 + 28) )
        {
          v21 = (__int64 *)a3;
          v14 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v21);
          v16 = *v14;
          if ( *((_BYTE *)*v14 + 25) || v9 < *((_DWORD *)v16 + 7) )
          {
            v13 = *(_BYTE *)(*(_QWORD *)(v15 + 16) + 25LL) == 0;
            *(_BYTE *)(v6 + 16) = 0;
            if ( v13 )
            {
              *(_QWORD *)v6 = v16;
              *(_QWORD *)(v6 + 8) = 1LL;
            }
            else
            {
              *(_QWORD *)v6 = v15;
              *(_QWORD *)(v6 + 8) = 0LL;
            }
            goto LABEL_6;
          }
          goto LABEL_29;
        }
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_BYTE *)(a2 + 16) = 1;
      }
      else
      {
        i = *(_QWORD *)a3;
        v11 = a3;
        if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
        {
          for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v11 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v11 = i;
          if ( *(_BYTE *)(v11 + 25) )
            i = v11;
        }
        else
        {
          for ( j = *(_QWORD *)(i + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
            i = j;
        }
        if ( *(_DWORD *)(i + 28) >= v9 )
          goto LABEL_29;
        v13 = *(_BYTE *)(*(_QWORD *)(i + 16) + 25LL) == 0;
        *(_BYTE *)(a2 + 16) = 0;
        if ( !v13 )
        {
          *(_QWORD *)a2 = i;
          *(_QWORD *)(a2 + 8) = 0LL;
LABEL_40:
          *(_DWORD *)(a2 + 17) = 0;
          *(_WORD *)(a2 + 21) = 0;
          *(_BYTE *)(a2 + 23) = 0;
          return v6;
        }
        *(_QWORD *)(a2 + 8) = 1LL;
      }
    }
    *(_QWORD *)a2 = a3;
    goto LABEL_40;
  }
  v8 = v4 + 2;
  if ( *(_BYTE *)(v4[1] + 25LL) || *(_DWORD *)(*v8 + 28LL) < *a4 )
  {
    *(_QWORD *)v6 = *v8;
    *(_QWORD *)(v6 + 8) = 0LL;
    goto LABEL_5;
  }
LABEL_29:
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Find_lower_bound<long>(a1, &v19);
  if ( *(_BYTE *)(v20 + 25) || (v17 = 1, *a4 < *(_DWORD *)(v20 + 28)) )
    v17 = 0;
  if ( v17 )
  {
    *(_QWORD *)v6 = v20;
    *(_QWORD *)(v6 + 8) = 2LL;
    *(_BYTE *)(v6 + 16) = 1;
    goto LABEL_6;
  }
  *(_OWORD *)v6 = v19;
LABEL_5:
  *(_BYTE *)(v6 + 16) = 0;
LABEL_6:
  *(_DWORD *)(v6 + 17) = 0;
  *(_WORD *)(v6 + 21) = 0;
  *(_BYTE *)(v6 + 23) = 0;
  return v6;
}
