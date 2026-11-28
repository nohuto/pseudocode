/*
 * XREFs of ??$_Find_hint@J@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@JPEAX@std@@@1@QEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x1802FCC24
 * Callers:
 *     ??$_Emplace_hint@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@QEAU21@AEBJ@Z @ 0x1802FBFA0 (--$_Emplace_hint@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@I.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180031BC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$_Find_lower_bound@J@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@JPEAX@std@@@1@AEBJ@Z @ 0x1802FCF10 (--$_Find_lower_bound@J@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Find_hint<long>(
        _QWORD **a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  _QWORD *v4; // rax
  __int64 v6; // r10
  __int64 v7; // r11
  _QWORD *v9; // rdx
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 i; // rax
  bool v16; // zf
  __int64 **v17; // rax
  __int64 v18; // r10
  __int64 *v19; // rcx
  char v20; // al
  __int128 v22; // [rsp+20h] [rbp-38h] BYREF
  __int64 v23; // [rsp+30h] [rbp-28h]
  __int64 *v24; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  v6 = a3;
  v7 = a2;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    v10 = *a4;
    if ( a3 == *v4 )
    {
      if ( v10 >= *(_DWORD *)(a3 + 28) )
      {
LABEL_31:
        std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Find_lower_bound<long>(a1, &v22);
        if ( *(_BYTE *)(v23 + 25) || (v20 = 1, *a4 < *(_DWORD *)(v23 + 28)) )
          v20 = 0;
        if ( v20 )
        {
          *(_QWORD *)v7 = v23;
          *(_QWORD *)(v7 + 8) = 2LL;
          *(_BYTE *)(v7 + 16) = 1;
          goto LABEL_6;
        }
        *(_OWORD *)v7 = v22;
        goto LABEL_5;
      }
      *(_QWORD *)(a2 + 8) = 1LL;
      *(_BYTE *)(a2 + 16) = 0;
LABEL_41:
      *(_QWORD *)a2 = a3;
      *(_DWORD *)(a2 + 17) = 0;
      *(_WORD *)(a2 + 21) = 0;
      *(_BYTE *)(a2 + 23) = 0;
      return v7;
    }
    if ( v10 >= *(_DWORD *)(a3 + 28) )
    {
      if ( v10 <= *(_DWORD *)(a3 + 28) )
      {
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_BYTE *)(a2 + 16) = 1;
        goto LABEL_41;
      }
      v24 = (__int64 *)a3;
      v17 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v24);
      v19 = *v17;
      if ( !*((_BYTE *)*v17 + 25) && v10 >= *((_DWORD *)v19 + 7) )
        goto LABEL_31;
      v16 = *(_BYTE *)(*(_QWORD *)(v18 + 16) + 25LL) == 0;
      *(_BYTE *)(v7 + 16) = 0;
      if ( !v16 )
      {
        *(_QWORD *)v7 = v18;
        goto LABEL_25;
      }
      *(_QWORD *)v7 = v19;
    }
    else
    {
      v11 = *(_QWORD *)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v11 = *(_QWORD *)(a3 + 8);
        v12 = a3;
        v13 = a3;
        if ( !*(_BYTE *)(v11 + 25) )
        {
          v14 = a3;
          do
          {
            v12 = v14;
            if ( a3 != *(_QWORD *)v11 )
              break;
            v13 = v11;
            v11 = *(_QWORD *)(v11 + 8);
            a3 = v13;
            v14 = v13;
            v12 = v13;
          }
          while ( !*(_BYTE *)(v11 + 25) );
        }
        if ( *(_BYTE *)(v13 + 25) )
          v11 = v12;
      }
      else
      {
        for ( i = *(_QWORD *)(v11 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          v11 = i;
      }
      if ( *(_DWORD *)(v11 + 28) >= *a4 )
        goto LABEL_31;
      v16 = *(_BYTE *)(*(_QWORD *)(v11 + 16) + 25LL) == 0;
      *(_BYTE *)(v7 + 16) = 0;
      if ( !v16 )
      {
        *(_QWORD *)v7 = v11;
LABEL_25:
        *(_QWORD *)(v7 + 8) = 0LL;
        goto LABEL_6;
      }
      *(_QWORD *)v7 = v6;
    }
    *(_QWORD *)(v7 + 8) = 1LL;
    goto LABEL_6;
  }
  v9 = v4 + 2;
  if ( !*(_BYTE *)(v4[1] + 25LL) && *(_DWORD *)(*v9 + 28LL) >= *a4 )
    goto LABEL_31;
  *(_QWORD *)v7 = *v9;
  *(_QWORD *)(v7 + 8) = 0LL;
LABEL_5:
  *(_BYTE *)(v7 + 16) = 0;
LABEL_6:
  *(_DWORD *)(v7 + 17) = 0;
  *(_WORD *)(v7 + 21) = 0;
  *(_BYTE *)(v7 + 23) = 0;
  return v7;
}
