/*
 * XREFs of ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 * Callers:
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange<std::wstring>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rbp
  unsigned __int64 *v4; // r15
  __int64 v7; // rsi
  __int64 *v8; // rbx
  unsigned __int16 *v9; // r14
  unsigned __int16 *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // r13
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  __int64 *v17; // rbx
  unsigned __int64 v18; // r14
  unsigned __int16 *v19; // r8
  __int64 v20; // rcx
  int v21; // eax
  _QWORD *result; // rax
  __int64 v23; // [rsp+50h] [rbp+8h]

  v3 = (__int64 *)*a1;
  v4 = (unsigned __int64 *)(a3 + 16);
  v7 = *a1;
  v8 = *(__int64 **)(*a1 + 8);
  v23 = *a1 + 8;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v9 = (unsigned __int16 *)(v8 + 4);
    v10 = (unsigned __int16 *)a3;
    if ( *(_QWORD *)(a3 + 24) > 7uLL )
    {
      v10 = *(unsigned __int16 **)a3;
    }
    v11 = (__int64)(v8 + 4);
    v12 = v8[6];
    if ( (unsigned __int64)v8[7] > 7 )
    {
      v11 = *(_QWORD *)v9;
    }
    LOBYTE(v13) = std::_Traits_compare<std::char_traits<unsigned short>>(v11, v8[6], v10, *v4);
    if ( v13 >= 0 )
    {
      if ( *(_BYTE *)(v7 + 25) )
      {
        if ( (unsigned __int64)v8[7] > 7 )
        {
          v9 = *(unsigned __int16 **)v9;
        }
        v14 = a3;
        if ( *(_QWORD *)(a3 + 24) > 7uLL )
        {
          v14 = *(_QWORD *)a3;
        }
        LOBYTE(v15) = std::_Traits_compare<std::char_traits<unsigned short>>(v14, *v4, v9, v12);
        if ( v15 < 0 )
        {
          v7 = (__int64)v8;
        }
      }
      v3 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  v16 = v7;
  if ( *(_BYTE *)(v7 + 25) )
  {
    v16 = v23;
  }
  v17 = *(__int64 **)v16;
  if ( !*(_BYTE *)(*(_QWORD *)v16 + 25LL) )
  {
    v18 = *v4;
    do
    {
      v19 = (unsigned __int16 *)(v17 + 4);
      if ( (unsigned __int64)v17[7] > 7 )
      {
        v19 = *(unsigned __int16 **)v19;
      }
      v20 = a3;
      if ( *(_QWORD *)(a3 + 24) > 7uLL )
      {
        v20 = *(_QWORD *)a3;
      }
      LOBYTE(v21) = std::_Traits_compare<std::char_traits<unsigned short>>(v20, v18, v19, v17[6]);
      if ( v21 >= 0 )
      {
        v17 = (__int64 *)v17[2];
      }
      else
      {
        v7 = (__int64)v17;
        v17 = (__int64 *)*v17;
      }
    }
    while ( !*((_BYTE *)v17 + 25) );
  }
  result = a2;
  *a2 = v3;
  a2[1] = v7;
  return result;
}
