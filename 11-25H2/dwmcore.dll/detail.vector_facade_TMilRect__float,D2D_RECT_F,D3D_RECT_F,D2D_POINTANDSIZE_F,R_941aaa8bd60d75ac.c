/*
 * XREFs of ?resize@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetUnOccludedWorldShape@CRectanglesShape@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEAPEAVCShape@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

_UNKNOWN **__fastcall detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,1,1,detail::liberal_expansion_policy>>::resize(
        detail::liberal_expansion_policy *a1,
        unsigned __int64 a2,
        _OWORD *a3)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rbx
  _OWORD *v5; // rdi
  char *v6; // r12
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // r14
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // r11
  unsigned __int64 v13; // rax
  _OWORD *v14; // r10
  signed __int64 v15; // r8
  char *v16; // rsi
  unsigned __int64 v17; // rdi
  LPVOID v18; // rax
  __int64 v19; // r8
  char *v20; // rdx
  LPVOID v21; // rbx
  char *v22; // rcx
  bool v23; // zf
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rdx
  _OWORD *v27; // rbx
  unsigned __int64 v28; // r9
  char *v29; // rax
  __int128 v30; // [rsp+20h] [rbp-40h] BYREF
  __int64 v31; // [rsp+30h] [rbp-30h]
  __int128 v32; // [rsp+40h] [rbp-20h] BYREF
  __int64 v33; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h] BYREF

  result = &retaddr;
  v4 = *((_QWORD *)a1 + 1);
  v5 = a3;
  v6 = *(char **)a1;
  v7 = (v4 - *(_QWORD *)a1) >> 4;
  if ( a2 <= v7 )
  {
    v25 = (__int64)(16 * a2) >> 4;
    v4 = (__int64)(v4 - 16 * a2 - (_QWORD)v6) >> 4;
    v26 = v4 + v25;
    if ( v4 + v25 <= v7 )
    {
      goto LABEL_28;
    }
    goto LABEL_27;
  }
  v9 = a2 - v7;
  if ( (*((_QWORD *)a1 + 2) - v4) >> 4 >= a2 - v7 )
  {
    goto LABEL_3;
  }
  if ( a2 < v7 )
  {
LABEL_27:
    result = (_UNKNOWN **)std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_28:
    if ( v26 != v7 )
    {
      if ( v25 && (!v6 || v25 < 0 || v7 < v25) )
      {
        goto LABEL_19;
      }
      v31 = v25;
      *(_QWORD *)&v30 = v6;
      *((_QWORD *)&v30 + 1) = v7;
      result = (_UNKNOWN **)std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
                              (__int64)&v32,
                              &v6[16 * v26],
                              (__int64)&v6[16 * v7],
                              &v30);
    }
    *((_QWORD *)a1 + 1) += -16 * v4;
    return result;
  }
  v17 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v6) >> 4, a2);
  v18 = operator new[](saturated_mul(v17, 0x10uLL));
  v19 = *((_QWORD *)a1 + 1);
  v20 = *(char **)a1;
  *(_QWORD *)&v30 = v18;
  v21 = v18;
  *((_QWORD *)&v30 + 1) = v7;
  v31 = 0LL;
  v32 = v30;
  v33 = 0LL;
  std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
    (__int64)&v30,
    v20,
    v19,
    &v32);
  v22 = *(char **)a1;
  v23 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
  *(_QWORD *)a1 = v21;
  if ( v23 )
  {
    v22 = 0LL;
  }
  operator delete(v22);
  v6 = *(char **)a1;
  v4 = *(_QWORD *)a1 + 16 * v7;
  v24 = *(_QWORD *)a1 + 16 * v17;
  *((_QWORD *)a1 + 1) = v4;
  *((_QWORD *)a1 + 2) = v24;
  v5 = a3;
LABEL_3:
  v10 = (v4 - (__int64)v6) >> 4;
  v11 = v10 - v7;
  v12 = &v6[16 * v10];
  if ( v9 && (!v12 || (v9 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_19;
  }
  v13 = ((v4 - (__int64)v6) >> 4) - v7;
  if ( v9 < v11 )
  {
    v13 = v9;
  }
  v14 = (_OWORD *)(v4 - 16 * v13);
  if ( (_OWORD *)v4 != v14 )
  {
    v27 = (_OWORD *)(v4 - 16);
    v28 = v9;
    v29 = &v12[16 * v9];
    if ( v12 )
    {
      while ( v28 )
      {
        --v28;
        v29 -= 16;
        if ( v28 >= v9 )
        {
          break;
        }
        *(_OWORD *)v29 = *v27;
        if ( v27 == v14 )
        {
          goto LABEL_9;
        }
        --v27;
      }
    }
    goto LABEL_19;
  }
LABEL_9:
  if ( v11 <= v9 )
  {
    goto LABEL_16;
  }
  if ( v10 && (!v6 || v10 < 0) )
  {
LABEL_19:
    _invalid_parameter_noinfo_noreturn();
  }
  v15 = 16 * v10 - 16 * v9 - 16 * v7;
  if ( v15 >> 4 > 0 )
  {
    if ( v10 >= (unsigned __int64)(v15 >> 4) )
    {
      goto LABEL_15;
    }
    goto LABEL_19;
  }
  if ( v15 >> 4 < 0 )
  {
    goto LABEL_19;
  }
LABEL_15:
  memmove_0(&v6[16 * v10 - v15], &v6[16 * v7], v15);
LABEL_16:
  result = (_UNKNOWN **)(16 * v9);
  v16 = &v6[16 * v7];
  for ( *((_QWORD *)a1 + 1) += 16 * v9; v9; --v9 )
  {
    *(_OWORD *)v16 = *v5;
    v16 += 16;
  }
  return result;
}
