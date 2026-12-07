/*
 * XREFs of ?reserve_region@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_K0@Z
 * Callers:
 *     ??$insert@V?$basic_iterator@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@detail@@X@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@1@V?$basic_iterator@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@1@00@Z
 *     ?AddRectWithPartialOcclusion@CRectanglesShape@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?GetUnOccludedWorldShape@CRectanglesShape@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEAPEAVCShape@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     memmove_0
 */

char *__fastcall detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,1,1,detail::liberal_expansion_policy>>::reserve_region(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  _QWORD *v3; // rbx
  __int128 v4; // xmm1
  __int64 v7; // rcx
  unsigned __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // r9
  __int64 v16; // r15
  __int64 v17; // r14
  signed __int64 v18; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // rdx
  LPVOID v23; // rax
  _QWORD *v24; // rbx
  LPVOID v25; // rsi
  signed __int64 v26; // rdi
  void *v27; // rax
  _QWORD *v28; // rdx
  void *v29; // rcx
  _OWORD *v30; // r10
  unsigned __int64 v31; // rax
  __int128 v32; // [rsp+20h] [rbp-68h]
  __int128 v33; // [rsp+20h] [rbp-68h]
  __int128 v34; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-38h]

  v7 = a1[2];
  v9 = a1[1];
  if ( (__int64)(v7 - v9) >> 4 >= a3 )
  {
LABEL_2:
    v3 = (_QWORD *)*a1;
    v10 = (__int64)(v9 - *a1) >> 4;
    *((_QWORD *)&v32 + 1) = a3;
    v11 = 16 * v10;
    v12 = v10 - a2;
    v35 = 0LL;
    *(_QWORD *)&v32 = &v3[2 * v10];
    v4 = v32;
    if ( !a3 )
    {
      goto LABEL_5;
    }
    if ( !&v3[2 * v10] )
    {
      goto LABEL_14;
    }
    if ( (a3 & 0x8000000000000000uLL) == 0LL )
    {
      goto LABEL_5;
    }
    goto LABEL_22;
  }
  v9 = (__int64)(v9 - *a1) >> 4;
  v20 = (v7 - *a1) >> 4;
  v21 = v9 + a3;
  if ( v9 + a3 >= v9 )
  {
    v22 = v20 >> 1;
    if ( v20 <= ~(v20 >> 1) && v22 + v20 >= v21 )
    {
      v21 = v22 + v20;
    }
    v23 = operator new[](saturated_mul(v21, 0x10uLL));
    v24 = (_QWORD *)*a1;
    v25 = v23;
    *(_QWORD *)&v33 = v23;
    v26 = a1[1] - *a1;
    *((_QWORD *)&v33 + 1) = v9;
    v34 = v33;
    v35 = 0LL;
    v27 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                    &v34,
                    v26 >> 4);
    memmove_0(v27, v24, v26);
    v28 = (_QWORD *)*a1;
    v29 = 0LL;
    *a1 = v25;
    if ( v28 != a1 + 3 )
    {
      v29 = v28;
    }
    operator delete(v29);
    v9 = *a1 + 16 * v9;
    a1[2] = *a1 + 16 * v21;
    a1[1] = v9;
    goto LABEL_2;
  }
  std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_22:
  if ( a3 )
  {
    goto LABEL_14;
  }
LABEL_5:
  v35 = a3;
  v13 = v12;
  if ( a3 < v12 )
  {
    v13 = a3;
  }
  v14 = 16 * v13;
  v15 = v9 - v14;
  if ( v9 != v9 - v14 )
  {
    v30 = (_OWORD *)(v4 + 16 * a3);
    v31 = a3;
    do
    {
      v9 -= 16LL;
      if ( !(_QWORD)v4 )
      {
        goto LABEL_14;
      }
      if ( !v31 )
      {
        goto LABEL_14;
      }
      --v31;
      --v30;
      if ( v31 >= *((_QWORD *)&v4 + 1) )
      {
        goto LABEL_14;
      }
      *v30 = *(_OWORD *)v9;
    }
    while ( v9 != v15 );
  }
  if ( v12 > a3 )
  {
    if ( !v10 || v3 && v10 >= 0 )
    {
      v16 = 2 * a2;
      v17 = 16 * a3;
      v18 = v11 - v16 * 8 - v17;
      if ( v18 >> 4 <= 0 )
      {
        if ( v18 >> 4 < 0 )
        {
          goto LABEL_14;
        }
        goto LABEL_17;
      }
      if ( v10 >= (unsigned __int64)(v18 >> 4) )
      {
LABEL_17:
        memmove_0((char *)v3 + 16 * v10 - v18, &v3[v16], v18);
        goto LABEL_16;
      }
    }
LABEL_14:
    _invalid_parameter_noinfo_noreturn();
  }
  v16 = 2 * a2;
  v17 = 16 * a3;
LABEL_16:
  a1[1] += v17;
  return (char *)&v3[v16];
}
