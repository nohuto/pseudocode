/*
 * XREFs of ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18005A514
 * Callers:
 *     ??$_Emplace@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18005AFFC (--$_Emplace@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ??$_Emplace_hint@AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@QEAU21@AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x1800AB1A4 (--$_Emplace_hint@AEAU-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>>::_Insert_node(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // r10
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *i; // rdx
  __int64 v8; // rcx
  __int64 *v9; // r9
  __int64 v10; // rax
  _QWORD *v11; // r9
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r9
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v18; // r9
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax

  ++a1[1];
  v4 = (_QWORD *)*a1;
  v5 = *(_QWORD **)a2;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
  if ( v5 != v4 )
  {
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
    for ( i = (_QWORD *)a3; ; v6 = i[1] )
    {
      if ( *(_BYTE *)(v6 + 24) )
      {
        *(_BYTE *)(v4[1] + 24LL) = 1;
        return a3;
      }
      v8 = i[1];
      v9 = *(__int64 **)(v8 + 8);
      v10 = *v9;
      if ( v8 == *v9 )
      {
        v10 = v9[2];
        if ( *(_BYTE *)(v10 + 24) )
        {
          v11 = *(_QWORD **)(v8 + 16);
          if ( i == v11 )
          {
            i = (_QWORD *)i[1];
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
          *(_BYTE *)(i[1] + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
          v13 = *(_QWORD **)(i[1] + 8LL);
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
LABEL_41:
          v13[1] = v14;
          continue;
        }
      }
      else if ( *(_BYTE *)(v10 + 24) )
      {
        v18 = *(_QWORD **)v8;
        if ( i == *(_QWORD **)v8 )
        {
          i = (_QWORD *)i[1];
          *(_QWORD *)v8 = v18[2];
          v19 = v18[2];
          if ( !*(_BYTE *)(v19 + 25) )
            *(_QWORD *)(v19 + 8) = v8;
          v18[1] = *(_QWORD *)(v8 + 8);
          if ( v8 == *(_QWORD *)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v18;
          }
          else
          {
            v20 = *(_QWORD **)(v8 + 8);
            if ( v8 == v20[2] )
              v20[2] = v18;
            else
              *v20 = v18;
          }
          v18[2] = v8;
          *(_QWORD *)(v8 + 8) = v18;
        }
        *(_BYTE *)(i[1] + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
        v13 = *(_QWORD **)(i[1] + 8LL);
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
          v21 = (_QWORD *)v13[1];
          if ( v13 == (_QWORD *)*v21 )
            *v21 = v14;
          else
            v21[2] = v14;
        }
        *v14 = v13;
        goto LABEL_41;
      }
      *(_BYTE *)(v8 + 24) = 1;
      *(_BYTE *)(v10 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
      i = *(_QWORD **)(i[1] + 8LL);
    }
  }
  *v4 = a3;
  v4[1] = a3;
  v4[2] = a3;
  *(_BYTE *)(a3 + 24) = 1;
  return a3;
}
