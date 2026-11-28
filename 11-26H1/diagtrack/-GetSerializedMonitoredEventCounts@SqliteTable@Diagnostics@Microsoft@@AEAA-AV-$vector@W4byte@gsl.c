/*
 * XREFs of ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180175AE8
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180030FD4 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 * Callees:
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010963C (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011C340 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18011C340.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x180175C7C (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AE.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v4; // rax
  _QWORD *v6; // r14
  int *v7; // rcx
  int *v8; // rdi
  _BYTE *v9; // rdx
  _BYTE *v10; // rdi
  _BYTE *v11; // rdx
  _BYTE *v12; // rdi
  _BYTE *v13; // rsi
  _BYTE *v14; // rdx
  _BYTE *v15; // rdx
  int v16; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF
  _BYTE *v19; // [rsp+30h] [rbp-10h]
  __int64 v20; // [rsp+70h] [rbp+30h] BYREF
  _QWORD *v21; // [rsp+78h] [rbp+38h]
  __int64 *i; // [rsp+80h] [rbp+40h] BYREF

  v21 = a2;
  v20 = a1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v17 = 1;
  if ( *(_QWORD *)(a3 + 8) )
  {
    v4 = **(__int64 ***)a3;
    for ( i = v4; ; v4 = i )
    {
      if ( *((_BYTE *)v4 + 25) )
        return a2;
      v6 = v4 + 4;
      v16 = *((_DWORD *)v4 + 12) + 1;
      v7 = &v17;
      v8 = &v16;
      do
      {
        v9 = (_BYTE *)a2[1];
        if ( v9 == (_BYTE *)a2[2] )
        {
          std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v9, v8);
        }
        else
        {
          *v9 = *(_BYTE *)v8;
          ++a2[1];
        }
        v8 = (int *)((char *)v8 + 1);
      }
      while ( v8 != &v17 );
      v10 = v6 + 4;
      if ( v6 == (_QWORD *)-32LL || v6 + 4 >= (_QWORD *)((char *)v6 + 36) )
        break;
      do
      {
        v11 = (_BYTE *)a2[1];
        if ( v11 == (_BYTE *)a2[2] )
        {
          std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v11, v10);
        }
        else
        {
          *v11 = *v10;
          ++a2[1];
        }
        ++v10;
      }
      while ( v10 != (char *)v6 + 36 );
      gslp::container_to_bytes<std::string>(&v18, v6);
      v12 = v19;
      v13 = &v19[v18];
      if ( v19 != &v19[v18] )
      {
        if ( v19 > &v19[v18] )
          break;
        do
        {
          v14 = (_BYTE *)a2[1];
          if ( v14 == (_BYTE *)a2[2] )
          {
            std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v14, v12);
          }
          else
          {
            *v14 = *v12;
            ++a2[1];
          }
          ++v12;
        }
        while ( v12 != v13 );
      }
      LOBYTE(v20) = 0;
      v15 = (_BYTE *)a2[1];
      if ( v15 != (_BYTE *)a2[2] )
      {
        *v15 = 0;
        ++a2[1];
        goto LABEL_21;
      }
LABEL_26:
      std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v15, &v20);
LABEL_21:
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,unsigned long>>>,std::_Iterator_base0>::operator++(&i);
    }
    _o_terminate(v7);
    __debugbreak();
    goto LABEL_26;
  }
  return a2;
}
