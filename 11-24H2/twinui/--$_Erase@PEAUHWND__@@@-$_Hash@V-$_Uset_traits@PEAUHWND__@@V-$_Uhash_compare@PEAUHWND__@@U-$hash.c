/*
 * XREFs of ??$_Erase@PEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@AEAA_KAEBQEAUHWND__@@@Z @ 0x1800E6C44
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180010FA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Erase<HWND__ *>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // r8
  unsigned __int64 i; // r9
  __int64 v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // r8

  v4 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 8; ++i )
  {
    v6 = *((unsigned __int8 *)a2 + i);
    v4 = 0x100000001B3LL * (v6 ^ v4);
  }
  v7 = (_QWORD *)a1[1];
  v8 = v4 & a1[6];
  v9 = a1[3];
  v10 = 2 * v8;
  v11 = *(_QWORD **)(v9 + 8 * v10 + 8);
  if ( v11 == v7 )
  {
LABEL_7:
    v11 = 0LL;
  }
  else
  {
    while ( *a2 != v11[2] )
    {
      if ( v11 == *(_QWORD **)(v9 + 8 * v10) )
        goto LABEL_7;
      v11 = (_QWORD *)v11[1];
    }
  }
  if ( !v11 )
    return 0LL;
  if ( *(_QWORD **)(v9 + 8 * v10 + 8) == v11 )
  {
    if ( *(_QWORD **)(v9 + 8 * v10) == v11 )
      *(_QWORD *)(v9 + 8 * v10) = v7;
    else
      v7 = (_QWORD *)v11[1];
    *(_QWORD *)(v9 + 8 * v10 + 8) = v7;
  }
  else if ( *(_QWORD **)(v9 + 8 * v10) == v11 )
  {
    *(_QWORD *)(v9 + 8 * v10) = *v11;
  }
  v12 = *v11;
  --a1[2];
  *(_QWORD *)v11[1] = v12;
  *(_QWORD *)(v12 + 8) = v11[1];
  std::_Deallocate<16,0>(v11, (struct std::nothrow_t *)0x18);
  return 1LL;
}
