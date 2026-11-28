/*
 * XREFs of ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x1800E0898
 * Callers:
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800E3650 (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800E0378 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800E3008 (-_Link_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
        _QWORD *a1,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  int v5; // r12d
  __int64 v6; // rdx
  __int64 v9; // rsi
  _QWORD *v10; // rdi
  _DWORD *v11; // rbp
  _QWORD *v12; // r15
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  _DWORD *v20; // rax
  int v21; // r8d
  __int64 v22; // r9

  v5 = a4;
  v6 = a1[1];
  if ( *(_DWORD *)(v6 + 8) == 6 && *(_DWORD *)(v6 + 36) != 1 )
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
      (__int64)a1,
      *(_WORD *)(*(_QWORD *)(v6 + 40) + 2LL * (unsigned int)--*(_DWORD *)(v6 + 36)));
  v9 = a1[1];
  if ( *(_DWORD *)(v9 + 8) == 9 || *(_DWORD *)(v9 + 8) == 14 )
    v9 = *(_QWORD *)(v9 + 32);
  if ( a2 || a3 != 1 )
  {
    v19 = operator new(0x28uLL);
    v19[1] = 19LL;
    v19[2] = 0LL;
    v19[3] = 0LL;
    *v19 = &std::_Node_capture::`vftable';
    v19[4] = 0LL;
    v20 = operator new(0x38uLL);
    v21 = *(_DWORD *)(*a1 + 36LL);
    *(_DWORD *)(*a1 + 36LL) = v21 + 1;
    v20[2] = 18;
    v20[3] = 2 * v5;
    *((_QWORD *)v20 + 2) = 0LL;
    *((_QWORD *)v20 + 3) = 0LL;
    *(_QWORD *)v20 = &std::_Node_rep::`vftable';
    v20[8] = a2;
    v20[9] = a3;
    *((_QWORD *)v20 + 5) = v19;
    v20[12] = v21;
    v20[13] = -1;
    v19[4] = v20;
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v19);
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v22;
    result = *(_QWORD *)(v9 + 24);
    *(_QWORD *)(v22 + 24) = result;
    *(_QWORD *)(v9 + 24) = v22;
    *(_QWORD *)(v22 + 16) = v9;
  }
  else
  {
    v10 = operator new(0x20uLL);
    v10[2] = 0LL;
    v10[3] = 0LL;
    v10[1] = 17LL;
    *v10 = &std::_Node_endif::`vftable';
    v11 = operator new(0x30uLL);
    v11[2] = 16;
    v11[3] = 0;
    *((_QWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 5) = 0LL;
    *(_QWORD *)v11 = &std::_Node_if::`vftable';
    *((_QWORD *)v11 + 4) = v10;
    v12 = operator new(0x30uLL);
    v12[1] = 16LL;
    v12[2] = 0LL;
    v12[3] = 0LL;
    *v12 = &std::_Node_if::`vftable';
    v12[4] = v10;
    v12[5] = 0LL;
    v13 = operator new(0x20uLL);
    *v13 = &std::_Node_endif::`vftable';
    v13[1] = 8LL;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v14 = operator new(0x28uLL);
    *v14 = &std::_Node_capture::`vftable';
    v14[1] = 9LL;
    v14[4] = v13;
    v12[2] = v13;
    v13[3] = v12;
    v13[2] = v14;
    v14[3] = v13;
    v14[2] = v10;
    *((_QWORD *)v11 + 5) = v12;
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v10);
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v11;
    result = *(_QWORD *)(v9 + 24);
    *((_QWORD *)v11 + 3) = result;
    *(_QWORD *)(v9 + 24) = v11;
    *((_QWORD *)v11 + 2) = v9;
    if ( !(_BYTE)v5 )
    {
      v16 = v12[2];
      v17 = *(_QWORD *)(v9 + 24);
      *(_QWORD *)(v9 + 24) = *(_QWORD *)(v16 + 24);
      *(_QWORD *)(v16 + 24) = v17;
      result = v12[2];
      v18 = *((_QWORD *)v11 + 2);
      *((_QWORD *)v11 + 2) = result;
      v12[2] = v18;
    }
  }
  return result;
}
