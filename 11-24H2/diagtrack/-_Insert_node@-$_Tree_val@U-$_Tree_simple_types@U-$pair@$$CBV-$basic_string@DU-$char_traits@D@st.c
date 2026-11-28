/*
 * XREFs of ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18010B7E4
 * Callers:
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801879BC (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@-$map@V-$ba.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Insert_node(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // r10
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *i; // rdx
  __int64 v9; // rcx
  __int64 *v10; // r9
  __int64 v11; // rax
  _QWORD *v12; // r9
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // r9
  _QWORD *v17; // rax
  _QWORD *v18; // r9
  _QWORD *v19; // rax
  __int64 v20; // rax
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
      v9 = i[1];
      v10 = *(__int64 **)(v9 + 8);
      v11 = *v10;
      if ( v9 == *v10 )
      {
        v11 = v10[2];
        if ( *(_BYTE *)(v11 + 24) )
        {
          v18 = *(_QWORD **)(v9 + 16);
          if ( i == v18 )
          {
            i = (_QWORD *)i[1];
            *(_QWORD *)(v9 + 16) = *v18;
            if ( !*(_BYTE *)(*v18 + 25LL) )
              *(_QWORD *)(*v18 + 8LL) = v9;
            v18[1] = *(_QWORD *)(v9 + 8);
            if ( v9 == *(_QWORD *)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v18;
            }
            else
            {
              v19 = *(_QWORD **)(v9 + 8);
              if ( v9 == *v19 )
                *v19 = v18;
              else
                v19[2] = v18;
            }
            *v18 = v9;
            *(_QWORD *)(v9 + 8) = v18;
          }
          *(_BYTE *)(i[1] + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
          v15 = *(_QWORD **)(i[1] + 8LL);
          v16 = (_QWORD *)*v15;
          *v15 = *(_QWORD *)(*v15 + 16LL);
          v20 = v16[2];
          if ( !*(_BYTE *)(v20 + 25) )
            *(_QWORD *)(v20 + 8) = v15;
          v16[1] = v15[1];
          if ( v15 == *(_QWORD **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v16;
          }
          else
          {
            v21 = (_QWORD *)v15[1];
            if ( v15 == (_QWORD *)v21[2] )
              v21[2] = v16;
            else
              *v21 = v16;
          }
          v16[2] = v15;
          goto LABEL_11;
        }
      }
      else if ( *(_BYTE *)(v11 + 24) )
      {
        v12 = *(_QWORD **)v9;
        if ( i == *(_QWORD **)v9 )
        {
          i = (_QWORD *)i[1];
          *(_QWORD *)v9 = v12[2];
          v13 = v12[2];
          if ( !*(_BYTE *)(v13 + 25) )
            *(_QWORD *)(v13 + 8) = v9;
          v12[1] = *(_QWORD *)(v9 + 8);
          if ( v9 == *(_QWORD *)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v12;
          }
          else
          {
            v14 = *(_QWORD **)(v9 + 8);
            if ( v9 == v14[2] )
              v14[2] = v12;
            else
              *v14 = v12;
          }
          v12[2] = v9;
          *(_QWORD *)(v9 + 8) = v12;
        }
        *(_BYTE *)(i[1] + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
        v15 = *(_QWORD **)(i[1] + 8LL);
        v16 = (_QWORD *)v15[2];
        v15[2] = *v16;
        if ( !*(_BYTE *)(*v16 + 25LL) )
          *(_QWORD *)(*v16 + 8LL) = v15;
        v16[1] = v15[1];
        if ( v15 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v16;
        }
        else
        {
          v17 = (_QWORD *)v15[1];
          if ( v15 == (_QWORD *)*v17 )
            *v17 = v16;
          else
            v17[2] = v16;
        }
        *v16 = v15;
LABEL_11:
        v15[1] = v16;
        continue;
      }
      *(_BYTE *)(v9 + 24) = 1;
      *(_BYTE *)(v11 + 24) = 1;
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
