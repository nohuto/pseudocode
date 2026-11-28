/*
 * XREFs of ??$_Find_hint@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@AEBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x1802ACD7C
 * Callers:
 *     ??$_Emplace_hint@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@QEAU21@$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@@Z @ 0x1802ACB5C (--$_Emplace_hint@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?MKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV01@@std@@YA_NAEBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@0@Z @ 0x1802AC884 (--$-MKV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@KV01@@std@@YA_NAEBU-$pair.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Find_hint<std::pair<unsigned long,std::wstring>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  _QWORD *v4; // rax
  _QWORD *v9; // rdi
  _DWORD *v10; // rdi
  _DWORD *v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 i; // rax
  bool v18; // zf
  __int64 *v19; // rax
  __int64 v20; // rdi
  _QWORD *v21; // rsi
  __int64 *v22; // rdi
  char v23; // al
  __int128 v25; // [rsp+20h] [rbp-38h]
  __int64 v26; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD **)a1;
  if ( *(_BYTE *)(a3 + 25) )
  {
    v9 = v4 + 2;
    if ( *(_BYTE *)(v4[1] + 25LL)
      || std::operator<<unsigned long,std::wstring,unsigned long,std::wstring>((_DWORD *)(*v9 + 32LL), a4) )
    {
      *(_QWORD *)a2 = *v9;
      *(_BYTE *)(a2 + 16) = 0;
LABEL_44:
      *(_QWORD *)(a2 + 8) = 0LL;
      goto LABEL_45;
    }
    goto LABEL_29;
  }
  v10 = (_DWORD *)(a3 + 32);
  v11 = (_DWORD *)(a3 + 32);
  if ( a3 != *v4 )
  {
    if ( std::operator<<unsigned long,std::wstring,unsigned long,std::wstring>(a4, v11) )
    {
      v12 = *(_QWORD *)a3;
      v13 = a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v12 = *(_QWORD *)(a3 + 8);
        v14 = a3;
        if ( !*(_BYTE *)(v12 + 25) )
        {
          v15 = a3;
          v16 = a3;
          do
          {
            v14 = v16;
            if ( v15 != *(_QWORD *)v12 )
              break;
            v13 = v12;
            v12 = *(_QWORD *)(v12 + 8);
            v15 = v13;
            v16 = v13;
            v14 = v13;
          }
          while ( !*(_BYTE *)(v12 + 25) );
        }
        if ( *(_BYTE *)(v13 + 25) )
          v12 = v14;
      }
      else
      {
        for ( i = *(_QWORD *)(v12 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          v12 = i;
      }
      if ( !std::operator<<unsigned long,std::wstring,unsigned long,std::wstring>((_DWORD *)(v12 + 32), a4) )
        goto LABEL_29;
      v18 = *(_BYTE *)(*(_QWORD *)(v12 + 16) + 25LL) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( !v18 )
      {
        *(_QWORD *)a2 = v12;
        goto LABEL_44;
      }
      *(_QWORD *)a2 = a3;
LABEL_25:
      *(_QWORD *)(a2 + 8) = 1LL;
      goto LABEL_45;
    }
    if ( std::operator<<unsigned long,std::wstring,unsigned long,std::wstring>(v10, a4) )
    {
      v26 = a3;
      v19 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v26);
      v20 = *v19;
      if ( !*(_BYTE *)(*v19 + 25)
        && !std::operator<<unsigned long,std::wstring,unsigned long,std::wstring>(a4, (_DWORD *)(v20 + 32)) )
      {
        goto LABEL_29;
      }
      v18 = *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( v18 )
      {
        *(_QWORD *)a2 = v20;
        goto LABEL_25;
      }
    }
    else
    {
      *(_BYTE *)(a2 + 16) = 1;
    }
    *(_QWORD *)a2 = a3;
    goto LABEL_44;
  }
  if ( !std::operator<<unsigned long,std::wstring,unsigned long,std::wstring>(a4, v11) )
  {
LABEL_29:
    v21 = *(_QWORD **)a1;
    v22 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
    v25 = (unsigned __int64)v22;
    while ( !*((_BYTE *)v22 + 25) )
    {
      *(_QWORD *)&v25 = v22;
      if ( std::operator<<unsigned long,std::wstring,unsigned long,std::wstring>((_DWORD *)v22 + 8, a4) )
      {
        v22 = (__int64 *)v22[2];
        DWORD2(v25) = 0;
      }
      else
      {
        v21 = v22;
        DWORD2(v25) = 1;
        v22 = (__int64 *)*v22;
      }
    }
    if ( *((_BYTE *)v21 + 25)
      || (v18 = std::operator<<unsigned long,std::wstring,unsigned long,std::wstring>(a4, (_DWORD *)v21 + 8) == 0,
          v23 = 1,
          !v18) )
    {
      v23 = 0;
    }
    if ( v23 )
    {
      *(_QWORD *)a2 = v21;
      *(_QWORD *)(a2 + 8) = 2LL;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_45;
    }
    *(_OWORD *)a2 = v25;
    goto LABEL_8;
  }
  *(_QWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = 1LL;
LABEL_8:
  *(_BYTE *)(a2 + 16) = 0;
LABEL_45:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}
