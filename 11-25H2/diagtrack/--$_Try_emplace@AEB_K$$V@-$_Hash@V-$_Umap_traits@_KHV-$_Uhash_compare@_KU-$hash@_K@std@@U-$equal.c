/*
 * XREFs of ??$_Try_emplace@AEB_K$$V@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CB_KH@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x1801BD9E0
 * Callers:
 *     ?CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801BEEA0 (-CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x180199FC5 (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     _o_ceilf_0 @ 0x18019B2C8 (_o_ceilf_0.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801C17C0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Try_emplace<unsigned __int64 const &,>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  _QWORD *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // r12
  _QWORD *v11; // r15
  _QWORD *v12; // rcx
  __int64 *v14; // r13
  _QWORD *v15; // rdi
  float v16; // xmm3_4
  __int64 v17; // rcx
  float v18; // xmm0_4
  unsigned __int64 v19; // rsi
  float v20; // xmm2_4
  __int64 v21; // rcx
  float v22; // xmm0_4
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r8
  __int64 v27; // rdx
  _QWORD *v28; // rax
  _QWORD *v29; // rdx
  __int64 v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  _QWORD *v35; // r8
  _QWORD *v36; // [rsp+20h] [rbp-48h]
  _QWORD *v37; // [rsp+70h] [rbp+8h]
  unsigned __int64 v38; // [rsp+80h] [rbp+18h]

  v38 = 0x100000001B3LL
      * (a3[7] ^ (0x100000001B3LL
                * (a3[6] ^ (0x100000001B3LL
                          * (a3[5] ^ (0x100000001B3LL
                                    * (a3[4] ^ (0x100000001B3LL
                                              * (a3[3] ^ (0x100000001B3LL
                                                        * (a3[2] ^ (0x100000001B3LL
                                                                  * (a3[1] ^ (0x100000001B3LL
                                                                            * (*a3 ^ 0xCBF29CE484222325uLL)))))))))))))));
  v6 = (_QWORD *)(a1 + 48);
  v7 = 2 * (v38 & *(_QWORD *)(a1 + 48));
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(_QWORD **)(v8 + 8 * v7 + 8);
  v10 = *(_QWORD **)(a1 + 8);
  if ( v9 == v10 )
  {
    v9 = *(_QWORD **)(a1 + 8);
    v37 = v6;
    v11 = v9;
    goto LABEL_9;
  }
  v12 = *(_QWORD **)(v8 + 8 * v7);
  if ( *(_QWORD *)a3 != v9[2] )
  {
    while ( v9 != v12 )
    {
      v9 = (_QWORD *)v9[1];
      if ( *(_QWORD *)a3 == v9[2] )
        goto LABEL_6;
    }
    v10 = v9;
    v37 = (_QWORD *)(a1 + 48);
    v11 = v9;
LABEL_9:
    v14 = (__int64 *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 16) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("unordered_map/set too long");
    v15 = operator new(0x20uLL);
    v15[2] = *(_QWORD *)a3;
    *((_DWORD *)v15 + 6) = 0;
    v16 = *(float *)a1;
    v17 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v17 < 0 )
      v18 = (float)(v17 & 1 | (unsigned int)((unsigned __int64)v17 >> 1))
          + (float)(v17 & 1 | (unsigned int)((unsigned __int64)v17 >> 1));
    else
      v18 = (float)(int)v17;
    v19 = *(_QWORD *)(a1 + 56);
    if ( (v19 & 0x8000000000000000uLL) != 0LL )
    {
      v21 = *(_QWORD *)(a1 + 56) & 1LL | (v19 >> 1);
      v20 = (float)(int)v21 + (float)(int)v21;
    }
    else
    {
      v20 = (float)(int)v19;
    }
    if ( (float)(v18 / v20) > v16 )
    {
      v22 = o_ceilf_0(v18 / v16);
      v23 = 0LL;
      if ( v22 >= 9.223372e18 )
      {
        v22 = v22 - 9.223372e18;
        if ( v22 < 9.223372e18 )
          v23 = 0x8000000000000000uLL;
      }
      v24 = v23 + (unsigned int)(int)v22;
      v25 = 8LL;
      if ( v24 > 8 )
        v25 = v24;
      if ( v19 < v25 )
      {
        if ( v19 >= 0x200 || (v19 *= 8LL, v19 < v25) )
          v19 = v25;
      }
      std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::_Forced_rehash(
        a1,
        v19);
      v26 = v38;
      v27 = *(_QWORD *)(a1 + 24);
      v28 = *(_QWORD **)(v27 + 16 * (*(_QWORD *)(a1 + 48) & v38) + 8);
      v9 = *(_QWORD **)(a1 + 8);
      if ( v28 != v9 )
      {
        v29 = *(_QWORD **)(v27 + 16 * (*(_QWORD *)(a1 + 48) & v38));
        v30 = v15[2];
        if ( v30 != v28[2] )
        {
          while ( 1 )
          {
            v9 = v28;
            if ( v28 == v29 )
              break;
            v28 = (_QWORD *)v28[1];
            if ( v30 == v28[2] )
              goto LABEL_30;
          }
          v36 = v28;
          v11 = v28;
          v14 = (__int64 *)(a1 + 24);
          v31 = (_QWORD *)(a1 + 48);
          v10 = v36;
LABEL_34:
          v32 = (_QWORD *)v9[1];
          ++*(_QWORD *)(a1 + 16);
          *v15 = v10;
          v15[1] = v32;
          *v32 = v15;
          v9[1] = v15;
          v33 = *v14;
          v34 = 2 * (v26 & *v31);
          v35 = *(_QWORD **)(*v14 + 8 * v34);
          if ( v35 == *(_QWORD **)(a1 + 8) )
          {
            *(_QWORD *)(v33 + 8 * v34) = v15;
LABEL_39:
            *(_QWORD *)(v33 + 8 * v34 + 8) = v15;
            goto LABEL_40;
          }
          if ( v35 == v11 )
          {
            *(_QWORD *)(v33 + 8 * v34) = v15;
          }
          else if ( *(_QWORD **)(v33 + 8 * v34 + 8) == v32 )
          {
            goto LABEL_39;
          }
LABEL_40:
          *(_QWORD *)a2 = v15;
          *(_BYTE *)(a2 + 8) = 1;
          return a2;
        }
LABEL_30:
        v9 = (_QWORD *)*v28;
      }
      v11 = v9;
      v14 = (__int64 *)(a1 + 24);
      v31 = (_QWORD *)(a1 + 48);
      v10 = v9;
      goto LABEL_34;
    }
    v31 = v37;
    v26 = v38;
    goto LABEL_34;
  }
LABEL_6:
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
