/*
 * XREFs of ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800DB8F8
 * Callers:
 *     ??$_Try_emplace@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@?$map@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@_N@1@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@@Z @ 0x180046CF4 (--$_Try_emplace@AEBV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@-$map@V-$shared_p.c)
 *     ??$_Emplace@AEAV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@_N@1@AEAV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@$$QEAV?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x1800DB7E8 (--$_Emplace@AEAV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V-$vector@V-$shared_ptr@V.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>>::_Insert_node(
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
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r9
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // r9
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax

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
        goto LABEL_6;
      v11 = *(_QWORD **)(v8 + 16);
      if ( v7 == v11 )
      {
        v7 = (_QWORD *)v7[1];
        *(_QWORD *)(v8 + 16) = *v11;
        if ( !*(_BYTE *)(*v11 + 25LL) )
          *(_QWORD *)(*v11 + 8LL) = v8;
        v11[1] = *(_QWORD *)(v8 + 8);
        if ( v8 == *(_QWORD *)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v11;
        }
        else
        {
          v12 = *(_QWORD **)(v8 + 8);
          if ( v8 == *v12 )
            *v12 = v11;
          else
            v12[2] = v11;
        }
        *v11 = v8;
        *(_QWORD *)(v8 + 8) = v11;
      }
      *(_BYTE *)(v7[1] + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(v7[1] + 8LL) + 24LL) = 0;
      v13 = *(_QWORD **)(v7[1] + 8LL);
      v14 = (_QWORD *)*v13;
      *v13 = *(_QWORD *)(*v13 + 16LL);
      v15 = v14[2];
      if ( !*(_BYTE *)(v15 + 25) )
        *(_QWORD *)(v15 + 8) = v13;
      v14[1] = v13[1];
      if ( v13 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v14;
      }
      else
      {
        v16 = (_QWORD *)v13[1];
        if ( v13 == (_QWORD *)v16[2] )
          v16[2] = v14;
        else
          *v16 = v14;
      }
      v14[2] = v13;
    }
    else
    {
      if ( !*(_BYTE *)(v10 + 24) )
      {
LABEL_6:
        *(_BYTE *)(v8 + 24) = 1;
        *(_BYTE *)(v10 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(v7[1] + 8LL) + 24LL) = 0;
        v7 = *(_QWORD **)(v7[1] + 8LL);
        goto LABEL_7;
      }
      v17 = *(_QWORD **)v8;
      if ( v7 == *(_QWORD **)v8 )
      {
        v7 = (_QWORD *)v7[1];
        *(_QWORD *)v8 = v17[2];
        v18 = v17[2];
        if ( !*(_BYTE *)(v18 + 25) )
          *(_QWORD *)(v18 + 8) = v8;
        v17[1] = *(_QWORD *)(v8 + 8);
        if ( v8 == *(_QWORD *)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v17;
        }
        else
        {
          v19 = *(_QWORD **)(v8 + 8);
          if ( v8 == v19[2] )
            v19[2] = v17;
          else
            *v19 = v17;
        }
        v17[2] = v8;
        *(_QWORD *)(v8 + 8) = v17;
      }
      *(_BYTE *)(v7[1] + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(v7[1] + 8LL) + 24LL) = 0;
      v13 = *(_QWORD **)(v7[1] + 8LL);
      v14 = (_QWORD *)v13[2];
      v13[2] = *v14;
      if ( !*(_BYTE *)(*v14 + 25LL) )
        *(_QWORD *)(*v14 + 8LL) = v13;
      v14[1] = v13[1];
      if ( v13 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v14;
      }
      else
      {
        v20 = (_QWORD *)v13[1];
        if ( v13 == (_QWORD *)*v20 )
          *v20 = v14;
        else
          v20[2] = v14;
      }
      *v14 = v13;
    }
    v13[1] = v14;
LABEL_7:
    v6 = v7[1];
  }
  *(_BYTE *)(v4[1] + 24LL) = 1;
  return a3;
}
