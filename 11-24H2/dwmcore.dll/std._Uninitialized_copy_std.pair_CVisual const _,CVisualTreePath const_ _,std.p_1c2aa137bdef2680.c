/*
 * XREFs of ??$_Uninitialized_copy@PEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@PEAU12@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@YAPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@0@PEAU10@00AEAV?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@AEAAPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@1@QEAU21@$$QEAU21@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@std@@@std@@YAXPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@0@QEAU10@AEAV?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@0@@Z
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

_QWORD *__fastcall std::_Uninitialized_copy<std::pair<CVisual const *,CVisualTreePath const> *,std::pair<CVisual const *,CVisualTreePath const> *,std::allocator<std::pair<CVisual const *,CVisualTreePath const>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // r14
  detail::liberal_expansion_policy *v5; // rcx
  _OWORD *v6; // r13
  _OWORD *v7; // r8
  _OWORD *v8; // rsi
  _OWORD *v9; // r15
  _OWORD *v10; // rdi
  unsigned __int64 v11; // r12
  __int64 v12; // rdx
  _OWORD *v13; // r10
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  _OWORD *v16; // rax
  signed __int64 v17; // rbx
  __int64 v18; // rax
  _OWORD *v19; // rax
  unsigned __int64 v21; // r15
  int v22; // edx
  LPVOID v23; // rax
  const void *v24; // rbx
  LPVOID v25; // r14
  signed __int64 v26; // rsi
  void *v27; // rax
  _OWORD *v28; // rcx
  _OWORD *v29; // rcx
  detail::liberal_expansion_policy *i; // [rsp+20h] [rbp-58h]
  __int128 v31; // [rsp+30h] [rbp-48h] BYREF
  __int64 v32; // [rsp+40h] [rbp-38h]
  __int128 v33; // [rsp+50h] [rbp-28h] BYREF
  __int64 v34; // [rsp+60h] [rbp-18h]
  _QWORD *v35; // [rsp+C0h] [rbp+48h]
  _QWORD *v37; // [rsp+D0h] [rbp+58h]
  _OWORD *v38; // [rsp+D8h] [rbp+60h]

  v37 = a3;
  v35 = a1;
  v3 = a3;
  v4 = a1;
  if ( a1 != a2 )
  {
    v5 = (detail::liberal_expansion_policy *)((char *)a1 - (char *)a3);
    v6 = a3 + 4;
    for ( i = v5; ; v5 = i )
    {
      v7 = v6;
      *v3 = *v4;
      v8 = v6;
      *((_QWORD *)v6 - 3) = v6;
      *((_QWORD *)v6 - 1) = v6 + 2;
      *((_QWORD *)v6 - 2) = v6;
      v9 = *(_OWORD **)((char *)v6 + (_QWORD)v5 - 24);
      v10 = *(_OWORD **)((char *)v6 + (_QWORD)v5 - 16);
      v38 = v9;
      v11 = v10 - v9;
      if ( v11 > 2 )
      {
        v21 = detail::liberal_expansion_policy::expand(v5, 2uLL, v11);
        v23 = operator new[](saturated_mul(v21, (unsigned int)(v22 + 14)));
        v24 = (const void *)*((_QWORD *)v6 - 3);
        v25 = v23;
        v26 = *((_QWORD *)v6 - 2) - (_QWORD)v24;
        v32 = 0LL;
        v31 = (unsigned __int64)v23;
        v34 = 0LL;
        v33 = (unsigned __int64)v23;
        v27 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                        &v33,
                        v26 >> 4);
        memmove_0(v27, v24, v26);
        v28 = (_OWORD *)*((_QWORD *)v6 - 3);
        *((_QWORD *)v6 - 3) = v25;
        if ( v28 == v6 )
        {
          v28 = 0LL;
        }
        operator delete(v28);
        v7 = (_OWORD *)*((_QWORD *)v6 - 3);
        v4 = v35;
        v8 = v7;
        *((_QWORD *)v6 - 2) = v7;
        *((_QWORD *)v6 - 1) = &v7[v21];
        v9 = v38;
      }
      v12 = v7 - v8;
      v13 = &v8[v12];
      if ( v11 && (!v13 || (v11 & 0x8000000000000000uLL) != 0LL) )
      {
        goto LABEL_13;
      }
      v14 = v7 - v8;
      v15 = v11;
      if ( v11 < v12 )
      {
        v14 = v11;
      }
      v16 = &v7[-v14];
      if ( v7 != v16 )
      {
        break;
      }
LABEL_10:
      if ( v12 > v11 )
      {
        if ( v12 && (!v8 || v12 < 0) )
        {
          goto LABEL_13;
        }
        *((_QWORD *)&v31 + 1) = v12;
        v32 = v12;
        *(_QWORD *)&v31 = v8;
        v17 = 16 * v12 - 16 * v11;
        v18 = std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                &v31,
                -(v17 >> 4));
        memmove_0((void *)(v18 - v17), v8, v17);
      }
      *((_QWORD *)v6 - 2) += 16 * v11;
      while ( 1 )
      {
        v19 = v9;
        if ( v9 == v10 )
        {
          break;
        }
        ++v9;
        *v8++ = *v19;
      }
      v4 += 8;
      v3 = v37 + 8;
      v35 = v4;
      v6 += 4;
      v37 += 8;
      if ( v4 == a2 )
      {
        goto LABEL_21;
      }
    }
    v29 = &v13[v11];
    while ( 1 )
    {
      --v7;
      if ( !v13 )
      {
        break;
      }
      if ( !v15 )
      {
        break;
      }
      --v15;
      --v29;
      if ( v15 >= v11 )
      {
        break;
      }
      *v29 = *v7;
      if ( v7 == v16 )
      {
        goto LABEL_10;
      }
    }
LABEL_13:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_21:
  std::_Destroy_range<std::allocator<std::pair<CVisual const *,CVisualTreePath const>>>(v3, v3);
  return v3;
}
