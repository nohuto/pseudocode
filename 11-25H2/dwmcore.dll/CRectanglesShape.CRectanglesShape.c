/*
 * XREFs of ??0CRectanglesShape@@QEAA@AEBUD2D_RECT_F@@@Z
 * Callers:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 *     ?DrawSolidRectangle@CDrawingContext@@UEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

CRectanglesShape *__fastcall CRectanglesShape::CRectanglesShape(CRectanglesShape *this, const struct D2D_RECT_F *a2)
{
  char *v2; // r12
  __int64 v4; // rcx
  __int64 v5; // rax
  __int128 v6; // xmm0
  _OWORD *v7; // rdx
  __int64 v8; // rbx
  unsigned __int64 v9; // r13
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // rax
  _OWORD *v15; // r9
  CRectanglesShape *result; // rax
  unsigned __int64 v17; // r15
  LPVOID v18; // rax
  const void *v19; // rbx
  LPVOID v20; // r14
  signed __int64 v21; // rsi
  void *v22; // rax
  char *v23; // rax
  char *v24; // rcx
  _OWORD *v25; // r11
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-50h]
  __int128 v28; // [rsp+20h] [rbp-50h]
  __int128 v29; // [rsp+50h] [rbp-20h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h]

  v2 = (char *)this + 40;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CRectanglesShape::`vftable';
  *((_QWORD *)this + 2) = (char *)this + 40;
  *((_QWORD *)this + 4) = (char *)this + 56;
  *((_QWORD *)this + 3) = (char *)this + 40;
  *((_QWORD *)this + 7) = 0LL;
  v4 = *((_QWORD *)this + 3);
  v5 = (v4 - (__int64)v2) >> 4;
  if ( v5 )
  {
    *((_QWORD *)this + 3) = v4 - 16 * v5;
  }
  v6 = (__int128)*a2;
  v7 = (_OWORD *)*((_QWORD *)this + 3);
  v8 = *((_QWORD *)this + 2);
  v9 = ((__int64)v7 - v8) >> 4;
  if ( !((__int64)(*((_QWORD *)this + 4) - (_QWORD)v7) >> 4) )
  {
    if ( v9 + 1 < v9 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_21;
    }
    v17 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)((*((_QWORD *)this + 4) - v8) >> 4),
            (*((_QWORD *)this + 4) - v8) >> 4,
            v9 + 1);
    v18 = operator new[](saturated_mul(v17, 0x10uLL));
    v19 = (const void *)*((_QWORD *)this + 2);
    v20 = v18;
    *(_QWORD *)&v28 = v18;
    v21 = *((_QWORD *)this + 3) - (_QWORD)v19;
    *((_QWORD *)&v28 + 1) = v9;
    v29 = v28;
    v30 = 0LL;
    v22 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                    &v29,
                    v21 >> 4);
    memmove_0(v22, v19, v21);
    v23 = (char *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v20;
    v24 = 0LL;
    if ( v23 != v2 )
    {
      v24 = v23;
    }
    operator delete(v24);
    v8 = *((_QWORD *)this + 2);
    v7 = (_OWORD *)(v8 + 16 * v9);
    *((_QWORD *)this + 3) = v7;
    *((_QWORD *)this + 4) = v8 + 16 * v17;
  }
  v10 = ((__int64)v7 - v8) >> 4;
  v11 = 16 * v10;
  v12 = v10 - v9;
  v30 = 0LL;
  v27 = 16 * v10 + v8;
  if ( !v27 )
  {
    goto LABEL_16;
  }
  v30 = 1LL;
  v13 = (((__int64)v7 - v8) >> 4) - v9;
  if ( v12 > 1 )
  {
    v13 = 1LL;
  }
  v14 = 16 * v13;
  v15 = &v7[v14 / 0xFFFFFFFFFFFFFFF0uLL];
  if ( v7 != &v7[v14 / 0xFFFFFFFFFFFFFFF0uLL] )
  {
    v25 = (_OWORD *)(v27 + 16);
    v26 = 1LL;
    do
    {
      --v7;
      if ( !v27 )
      {
        goto LABEL_16;
      }
      if ( !v26 )
      {
        goto LABEL_16;
      }
      --v26;
      --v25;
      if ( v26 )
      {
        goto LABEL_16;
      }
      *v25 = *v7;
    }
    while ( v7 != v15 );
  }
  if ( v12 > 1 )
  {
    if ( !v10 )
    {
      goto LABEL_12;
    }
    if ( !v8 )
    {
      goto LABEL_16;
    }
    if ( v10 >= 0 )
    {
LABEL_12:
      if ( (__int64)(16 * v10 - 16 * v9 - 16) >> 4 > 0 )
      {
        if ( v10 >= (unsigned __int64)((__int64)(16 * v10 - 16 * v9 - 16) >> 4) )
        {
          goto LABEL_14;
        }
      }
      else if ( (__int64)(16 * v10 - 16 * v9 - 16) >> 4 >= 0 )
      {
LABEL_14:
        memmove_0((void *)(v8 + v11 - (16 * v10 - 16 * v9 - 16)), (const void *)(v8 + 16 * v9), 16 * v10 - 16 * v9 - 16);
        goto LABEL_15;
      }
LABEL_16:
      _invalid_parameter_noinfo_noreturn();
    }
LABEL_21:
    if ( v10 )
    {
      goto LABEL_16;
    }
    goto LABEL_12;
  }
LABEL_15:
  *((_QWORD *)this + 3) += 16LL;
  result = this;
  *(_OWORD *)(v8 + 16 * v9) = v6;
  return result;
}
