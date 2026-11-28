/*
 * XREFs of ??$_Find_hint@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@AEBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x1802DDBCC
 * Callers:
 *     ??$_Emplace_hint@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@QEAU21@$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@@Z @ 0x1802DD9B8 (--$_Emplace_hint@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800718D0 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Find_hint<std::pair<unsigned long,std::wstring>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v6; // rsi
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // eax
  const wchar_t *v13; // rbx
  __int64 v14; // rbp
  bool v15; // zf
  __int64 v16; // rax
  __int64 i; // rbx
  __int64 j; // rax
  unsigned int v19; // eax
  __int64 v20; // rbx
  unsigned int v21; // eax
  __int128 v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+70h] [rbp+8h] BYREF

  v4 = (_QWORD *)*a1;
  v6 = a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    if ( *(_BYTE *)(v4[1] + 25LL)
      || (v9 = v4[2], v10 = *(_DWORD *)(v9 + 32), v10 < *(_DWORD *)a4)
      || v10 <= *(_DWORD *)a4
      && (unsigned __int8)std::operator<<wchar_t>((const wchar_t *)(v9 + 40), (const wchar_t *)(a4 + 8)) )
    {
      *(_QWORD *)a2 = v4[2];
LABEL_7:
      *(_QWORD *)(a2 + 8) = 0LL;
LABEL_13:
      *(_BYTE *)(a2 + 16) = 0;
      goto LABEL_14;
    }
    goto LABEL_48;
  }
  v11 = *(_DWORD *)(a3 + 32);
  if ( a3 == *v4 )
  {
    if ( *(_DWORD *)a4 < v11
      || *(_DWORD *)a4 <= v11
      && (unsigned __int8)std::operator<<wchar_t>((const wchar_t *)(a4 + 8), (const wchar_t *)(a3 + 40)) )
    {
      goto LABEL_12;
    }
    goto LABEL_48;
  }
  if ( *(_DWORD *)a4 < v11 )
    goto LABEL_32;
  v13 = (const wchar_t *)(a4 + 8);
  if ( *(_DWORD *)a4 > v11 )
    goto LABEL_19;
  if ( (unsigned __int8)std::operator<<wchar_t>((const wchar_t *)(a4 + 8), (const wchar_t *)(a3 + 40)) )
  {
LABEL_32:
    v16 = v6;
    if ( *(_BYTE *)(v6 + 25) )
    {
      i = *(_QWORD *)(v6 + 16);
    }
    else
    {
      i = *(_QWORD *)v6;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 25LL) )
      {
        for ( i = *(_QWORD *)(v6 + 8); !*(_BYTE *)(i + 25) && v16 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v16 = i;
        if ( *(_BYTE *)(v16 + 25) )
          i = v16;
      }
      else
      {
        for ( j = *(_QWORD *)(i + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
          i = j;
      }
    }
    v19 = *(_DWORD *)(i + 32);
    if ( v19 < *(_DWORD *)a4
      || v19 <= *(_DWORD *)a4
      && (unsigned __int8)std::operator<<wchar_t>((const wchar_t *)(i + 40), (const wchar_t *)(a4 + 8)) )
    {
      if ( *(_BYTE *)(*(_QWORD *)(i + 16) + 25LL) )
      {
        *(_QWORD *)a2 = i;
        goto LABEL_7;
      }
LABEL_12:
      *(_QWORD *)(a2 + 8) = 1LL;
      *(_QWORD *)a2 = v6;
      goto LABEL_13;
    }
LABEL_48:
    v6 = *a1;
    v20 = *(_QWORD *)(*a1 + 8);
    v23 = (unsigned __int64)v20;
    while ( !*(_BYTE *)(v20 + 25) )
    {
      v21 = *(_DWORD *)(v20 + 32);
      *(_QWORD *)&v23 = v20;
      if ( v21 < *(_DWORD *)a4
        || v21 <= *(_DWORD *)a4
        && (unsigned __int8)std::operator<<wchar_t>((const wchar_t *)(v20 + 40), (const wchar_t *)(a4 + 8)) )
      {
        DWORD2(v23) = 0;
        v20 += 16LL;
      }
      else
      {
        DWORD2(v23) = 1;
        v6 = v20;
      }
      v20 = *(_QWORD *)v20;
    }
    if ( *(_BYTE *)(v6 + 25)
      || *(_DWORD *)a4 < *(_DWORD *)(v6 + 32)
      || *(_DWORD *)a4 <= *(_DWORD *)(v6 + 32)
      && (unsigned __int8)std::operator<<wchar_t>((const wchar_t *)(a4 + 8), (const wchar_t *)(v6 + 40)) )
    {
      *(_OWORD *)a2 = v23;
      goto LABEL_13;
    }
    *(_QWORD *)(a2 + 8) = 2LL;
LABEL_30:
    *(_QWORD *)a2 = v6;
    *(_BYTE *)(a2 + 16) = 1;
    goto LABEL_14;
  }
  v11 = *(_DWORD *)(v6 + 32);
LABEL_19:
  if ( v11 >= *(_DWORD *)a4 )
  {
    if ( v11 > *(_DWORD *)a4 || !(unsigned __int8)std::operator<<wchar_t>((const wchar_t *)(v6 + 40), v13) )
    {
      *(_QWORD *)(a2 + 8) = 0LL;
      goto LABEL_30;
    }
    v13 = (const wchar_t *)(a4 + 8);
  }
  v24 = v6;
  v14 = *std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
           &v24,
           a2);
  if ( !*(_BYTE *)(v14 + 25)
    && *(_DWORD *)a4 >= *(_DWORD *)(v14 + 32)
    && (*(_DWORD *)a4 > *(_DWORD *)(v14 + 32)
     || !(unsigned __int8)std::operator<<wchar_t>(v13, (const wchar_t *)(v14 + 40))) )
  {
    goto LABEL_48;
  }
  v15 = *(_BYTE *)(*(_QWORD *)(v6 + 16) + 25LL) == 0;
  *(_BYTE *)(a2 + 16) = 0;
  if ( v15 )
  {
    *(_QWORD *)a2 = v14;
    *(_QWORD *)(a2 + 8) = 1LL;
  }
  else
  {
    *(_QWORD *)a2 = v6;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
LABEL_14:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}
