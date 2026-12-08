/*
 * XREFs of ?Lookup@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEBAPEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?GetActiveStreamCountStatsForEndpoint@CProcess@@IEAAJPEBGHPEAPEAI@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 */

__int64 __fastcall ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::Lookup(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbp
  int v3; // edi
  __int64 i; // r10
  __int64 v7; // r9
  char *v8; // rdx
  __int64 v9; // r8
  char *v10; // r9
  __int64 v11; // r10
  signed __int64 v12; // r9

  v2 = *(int *)(a1 + 16);
  v3 = 0;
  for ( i = 0LL; ; i = v11 + 1 )
  {
    if ( i >= v2 )
    {
      return 0LL;
    }
    std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(a2);
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v7) )
    {
      v10 = *(char **)v10;
    }
    if ( v9 == *(_QWORD *)(a2 + 16) )
    {
      break;
    }
LABEL_10:
    ++v3;
  }
  v12 = v10 - v8;
  while ( v9 )
  {
    if ( *(_WORD *)&v8[v12] != *(_WORD *)v8 )
    {
      goto LABEL_10;
    }
    --v9;
    v8 += 2;
  }
  if ( v3 == -1 )
  {
    return 0LL;
  }
  if ( v3 < 0 || v3 >= (int)v2 )
  {
    ATL::_AtlRaiseException();
    __debugbreak();
  }
  return *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * v3);
}
