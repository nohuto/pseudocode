/*
 * XREFs of ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18014CEA0
 * Callers:
 *     ??$_Emplace@AEBU_GUID@@U?$pair@HV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAU?$pair@HV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@1@@Z @ 0x18014CDA8 (--$_Emplace@AEBU_GUID@@U-$pair@HV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@std@@@-$_Tr.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1801E9944 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@U-$pair@K$$CBV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>>>::_Insert_node(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // r10
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // r9
  __int64 v10; // rax
  _QWORD *v11; // r9
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v15; // r9
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // r9
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax

  ++a1[1];
  v4 = (_QWORD *)*a1;
  v5 = *(_QWORD **)a2;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
  if ( v5 == v4 )
  {
    *v4 = a3;
    v4[1] = a3;
    v4[2] = a3;
    *(_BYTE *)(a3 + 24) = 1;
    return a3;
  }
  if ( *(_DWORD *)(a2 + 8) )
  {
    *v5 = a3;
    if ( v5 == (_QWORD *)*v4 )
      *v4 = a3;
  }
  else
  {
    v5[2] = a3;
    if ( v5 == (_QWORD *)v4[2] )
      v4[2] = a3;
  }
  v6 = *(_QWORD *)(a3 + 8);
  v7 = (_QWORD *)a3;
  while ( !*(_BYTE *)(v6 + 24) )
  {
    v8 = v7[1];
    v9 = *(__int64 **)(v8 + 8);
    v10 = *v9;
    if ( v8 == *v9 )
    {
      v10 = v9[2];
      if ( !*(_BYTE *)(v10 + 24) )
      {
LABEL_6:
        *(_BYTE *)(v8 + 24) = 1;
        *(_BYTE *)(v10 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(v7[1] + 8LL) + 24LL) = 0;
        v7 = *(_QWORD **)(v7[1] + 8LL);
        goto LABEL_7;
      }
      v15 = *(_QWORD **)(v8 + 16);
      if ( v7 == v15 )
      {
        v7 = (_QWORD *)v7[1];
        *(_QWORD *)(v8 + 16) = *v15;
        if ( !*(_BYTE *)(*v15 + 25LL) )
          *(_QWORD *)(*v15 + 8LL) = v8;
        v15[1] = *(_QWORD *)(v8 + 8);
        if ( v8 == *(_QWORD *)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v15;
        }
        else
        {
          v16 = *(_QWORD **)(v8 + 8);
          if ( v8 == *v16 )
            *v16 = v15;
          else
            v16[2] = v15;
        }
        *v15 = v8;
        *(_QWORD *)(v8 + 8) = v15;
      }
      *(_BYTE *)(v7[1] + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(v7[1] + 8LL) + 24LL) = 0;
      v17 = *(_QWORD **)(v7[1] + 8LL);
      v18 = (_QWORD *)*v17;
      *v17 = *(_QWORD *)(*v17 + 16LL);
      v19 = v18[2];
      if ( !*(_BYTE *)(v19 + 25) )
        *(_QWORD *)(v19 + 8) = v17;
      v18[1] = v17[1];
      if ( v17 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v18;
      }
      else
      {
        v20 = (_QWORD *)v17[1];
        if ( v17 == (_QWORD *)v20[2] )
          v20[2] = v18;
        else
          *v20 = v18;
      }
      v18[2] = v17;
    }
    else
    {
      if ( !*(_BYTE *)(v10 + 24) )
        goto LABEL_6;
      v11 = *(_QWORD **)v8;
      if ( v7 == *(_QWORD **)v8 )
      {
        v7 = (_QWORD *)v7[1];
        *(_QWORD *)v8 = v11[2];
        v12 = v11[2];
        if ( !*(_BYTE *)(v12 + 25) )
          *(_QWORD *)(v12 + 8) = v8;
        v11[1] = *(_QWORD *)(v8 + 8);
        if ( v8 == *(_QWORD *)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v11;
        }
        else
        {
          v13 = *(_QWORD **)(v8 + 8);
          if ( v8 == v13[2] )
            v13[2] = v11;
          else
            *v13 = v11;
        }
        v11[2] = v8;
        *(_QWORD *)(v8 + 8) = v11;
      }
      *(_BYTE *)(v7[1] + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(v7[1] + 8LL) + 24LL) = 0;
      v17 = *(_QWORD **)(v7[1] + 8LL);
      v18 = (_QWORD *)v17[2];
      v17[2] = *v18;
      if ( !*(_BYTE *)(*v18 + 25LL) )
        *(_QWORD *)(*v18 + 8LL) = v17;
      v18[1] = v17[1];
      if ( v17 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v18;
      }
      else
      {
        v21 = (_QWORD *)v17[1];
        if ( v17 == (_QWORD *)*v21 )
          *v21 = v18;
        else
          v21[2] = v18;
      }
      *v18 = v17;
    }
    v17[1] = v18;
LABEL_7:
    v6 = v7[1];
  }
  *(_BYTE *)(v4[1] + 24LL) = 1;
  return a3;
}
