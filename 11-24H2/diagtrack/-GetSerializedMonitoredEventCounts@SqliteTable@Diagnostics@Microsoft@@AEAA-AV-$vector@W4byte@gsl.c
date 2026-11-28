/*
 * XREFs of ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180019704
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180018FEC (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 * Callees:
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800162B8 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x1801200D4 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AE.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts(
        __int64 *a1,
        _QWORD *a2,
        __int64 ***a3)
{
  _BYTE *v3; // rbp
  __int64 *v5; // rbx
  int *v7; // rsi
  _BYTE *v8; // rdx
  _BYTE *v9; // rsi
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  __int64 *v13; // rax
  __int64 *i; // rax
  int v15; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+24h] [rbp-44h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h] BYREF
  _BYTE *v18; // [rsp+30h] [rbp-38h]
  __int64 *v19; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v20; // [rsp+78h] [rbp+10h]

  v20 = a2;
  v19 = a1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v16 = 1;
  if ( a3[1] )
  {
    v5 = **a3;
    while ( !*((_BYTE *)v5 + 25) )
    {
      v15 = *((_DWORD *)v5 + 12) + 1;
      v7 = &v15;
      do
      {
        v8 = (_BYTE *)a2[1];
        if ( v8 == (_BYTE *)a2[2] )
        {
          std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v8, v7);
        }
        else
        {
          *v8 = *(_BYTE *)v7;
          ++a2[1];
        }
        v7 = (int *)((char *)v7 + 1);
      }
      while ( v7 != &v16 );
      v9 = v5 + 8;
      if ( v5 != (__int64 *)-64LL )
      {
        v3 = (char *)v5 + 68;
        if ( v5 + 8 < (__int64 *)((char *)v5 + 68) )
        {
LABEL_11:
          v10 = (_BYTE *)a2[1];
          if ( v10 == (_BYTE *)a2[2] )
          {
            std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v10, v9);
            goto LABEL_15;
          }
          goto LABEL_14;
        }
      }
      do
      {
        _o_terminate(a1);
        __debugbreak();
LABEL_14:
        *v10 = *v9;
        ++a2[1];
LABEL_15:
        if ( ++v9 != v3 )
          goto LABEL_11;
        gslp::container_to_bytes<std::string>((__int64)&v17, (__int64)(v5 + 4));
        v9 = v18;
        v3 = &v18[v17];
      }
      while ( v18 > &v18[v17] );
      if ( v18 != &v18[v17] )
      {
        do
        {
          v11 = (_BYTE *)a2[1];
          if ( v11 == (_BYTE *)a2[2] )
          {
            std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v11, v9);
          }
          else
          {
            *v11 = *v9;
            ++a2[1];
          }
          ++v9;
        }
        while ( v9 != v3 );
      }
      LOBYTE(v19) = 0;
      v12 = (_BYTE *)a2[1];
      if ( v12 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v12, &v19);
      }
      else
      {
        *v12 = 0;
        ++a2[1];
      }
      v13 = (__int64 *)v5[2];
      if ( *((_BYTE *)v13 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        v5 = (__int64 *)v5[2];
        a1 = (__int64 *)*v13;
        if ( !*(_BYTE *)(*v13 + 25) )
        {
          do
          {
            v5 = a1;
            a1 = (__int64 *)*a1;
          }
          while ( !*((_BYTE *)a1 + 25) );
        }
      }
    }
  }
  return a2;
}
