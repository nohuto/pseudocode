/*
 * XREFs of ?resize@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?DrawClippedImage@COcclusionContext@@QEAAJPEAVCResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?DrawSolidRectangle@CDrawingContext@@UEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 *     ?FillShapeWithSolidColor@CDrawingContext@@QEAAJAEBVCShape@@AEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?clear_region@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     memmove_0
 */

__int64 __fastcall detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // r15
  __int64 v4; // rsi
  unsigned __int64 v5; // r14
  __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  LPVOID v11; // rax
  const void *v12; // rdi
  __int64 v13; // rbx
  signed __int64 v14; // rsi
  void *v15; // rax
  void *v16; // rcx
  bool v17; // zf
  __int64 v18; // r15
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // r11
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  _OWORD *v24; // r10
  signed __int64 v25; // rdi
  __int64 result; // rax
  _OWORD *v27; // r14
  _OWORD *v28; // r9
  unsigned __int64 v29; // r8
  _OWORD *v30; // rax
  __int128 v31; // [rsp+20h] [rbp-78h]
  __int128 v32; // [rsp+40h] [rbp-58h] BYREF
  __int64 v33; // [rsp+50h] [rbp-48h]

  v2 = a1[1];
  v3 = a2;
  v4 = *a1;
  v5 = (v2 - *a1) >> 4;
  if ( a2 <= v5 )
  {
    return detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::clear_region(
             a1,
             (__int64)(16 * a2) >> 4,
             (__int64)(v2 - 16 * a2 - v4) >> 4);
  }
  v7 = a1[2];
  v8 = a2 - v5;
  if ( (v7 - v2) >> 4 < a2 - v5 )
  {
    v9 = (v7 - v4) >> 4;
    v10 = v9 >> 1;
    if ( v9 <= ~(v9 >> 1) && v10 + v9 >= v3 )
    {
      v3 = v10 + v9;
    }
    v11 = operator new[](saturated_mul(v3, 0x10uLL));
    v12 = (const void *)*a1;
    v13 = (__int64)v11;
    *(_QWORD *)&v31 = v11;
    v14 = a1[1] - *a1;
    *((_QWORD *)&v31 + 1) = v5;
    v32 = v31;
    v33 = 0LL;
    v15 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                    &v32,
                    v14 >> 4);
    memmove_0(v15, v12, v14);
    v16 = (void *)*a1;
    v17 = *a1 == (_QWORD)(a1 + 3);
    *a1 = v13;
    if ( v17 )
    {
      v16 = 0LL;
    }
    operator delete(v16);
    v4 = *a1;
    v2 = *a1 + 16 * v5;
    v18 = *a1 + 16 * v3;
    a1[1] = v2;
    a1[2] = v18;
  }
  v19 = (v2 - v4) >> 4;
  v20 = v19 - v5;
  v21 = 16 * v19 + v4;
  if ( v8 && (!v21 || (v8 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_21;
  }
  v22 = ((v2 - v4) >> 4) - v5;
  if ( v8 < v20 )
  {
    v22 = v8;
  }
  v23 = 16 * v22;
  v24 = (_OWORD *)(v2 - v23);
  if ( v2 != v2 - v23 )
  {
    v28 = (_OWORD *)(v2 - 16);
    v29 = v8;
    v30 = (_OWORD *)(v21 + 16 * v8);
    if ( v21 )
    {
      while ( v29 )
      {
        --v29;
        --v30;
        if ( v29 >= v8 )
        {
          break;
        }
        *v30 = *v28;
        if ( v28 == v24 )
        {
          goto LABEL_15;
        }
        --v28;
      }
    }
    goto LABEL_21;
  }
LABEL_15:
  if ( v20 <= v8 )
  {
    goto LABEL_23;
  }
  if ( v19 && (!v4 || v19 < 0) )
  {
    goto LABEL_21;
  }
  v25 = 16 * v19 - 16 * v8 - 16 * v5;
  if ( v25 >> 4 <= 0 )
  {
    if ( v25 >> 4 < 0 )
    {
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  if ( v19 < (unsigned __int64)(v25 >> 4) )
  {
LABEL_21:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_22:
  memmove_0((void *)(v4 + 16 * v19 - v25), (const void *)(v4 + 16 * v5), v25);
LABEL_23:
  result = 16 * v8;
  v27 = (_OWORD *)(v4 + 16 * v5);
  a1[1] += 16 * v8;
  if ( v8 )
  {
    *v27 = 0LL;
    qmemcpy(v27 + 1, v27, 8 * ((16 * v8 - 9) >> 3));
  }
  return result;
}
