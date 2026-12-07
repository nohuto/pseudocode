/*
 * XREFs of ?PushClipRectForCurrentNode@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callers:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??1CShapePtr@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_ECRoundedRectangleShape@@UEAAPEAXI@Z
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ??_GCRectanglesShape@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_K@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 *     ?Reset@CRectanglesShape@@AEAAXXZ
 *     ?ShouldRealizeCpuClipOnGpu@CCpuClippingData@@SA_NPEBVCShape@@AEBVCMILMatrix@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CDrawingContext::PushClipRectForCurrentNode(CDrawingContext *this, const __m128i *a2, __int64 a3)
{
  __int64 v6; // rax
  int v7; // eax
  _OWORD *i; // rax
  _QWORD *v9; // rax
  CRectanglesShape *v10; // rsi
  _QWORD *v11; // r12
  const __m128i *v12; // rdx
  __m128i v13; // xmm6
  unsigned __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  const __m128i *v20; // r10
  CPolygonShape *(__fastcall *v21)(CPolygonShape *, char); // rax
  __int64 v22; // rax
  signed __int32 v23; // eax
  unsigned int v24; // ebx
  unsigned __int64 v26; // rdi
  LPVOID v27; // rax
  __int64 v28; // r8
  LPVOID v29; // rbx
  const void *v30; // rdx
  _QWORD *v31; // rcx
  char *v32; // rax
  __m128i *v33; // r11
  void *v34[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h]
  _QWORD v36[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+68h] [rbp-A0h]
  __int64 v38; // [rsp+78h] [rbp-90h] BYREF
  CRectanglesShape *v39; // [rsp+80h] [rbp-88h] BYREF
  char v40; // [rsp+88h] [rbp-80h]
  __int64 v41; // [rsp+90h] [rbp-78h]
  int v42; // [rsp+98h] [rbp-70h]
  int v43; // [rsp+9Ch] [rbp-6Ch]
  int v44; // [rsp+E0h] [rbp-28h]
  _BYTE v45[68]; // [rsp+E4h] [rbp-24h] BYREF
  __int64 v46; // [rsp+128h] [rbp+20h]
  int v47; // [rsp+130h] [rbp+28h]
  __int16 v48; // [rsp+134h] [rbp+2Ch]

  memset(v45, 0, 60);
  *(_QWORD *)&v45[60] = 0x2A993F800000LL;
  v39 = 0LL;
  v40 = 0;
  v41 = 0LL;
  v42 = 0;
  v43 = 1065353216;
  v44 = 0;
  v46 = 0LL;
  v47 = 0;
  v48 = 0;
  if ( *((_BYTE *)this + 7936) )
  {
    if ( *((_BYTE *)this + 7937) )
    {
      v6 = *((_QWORD *)this + 402);
    }
    else
    {
      v6 = *((_QWORD *)this + 994);
    }
  }
  else
  {
    v6 = 0LL;
  }
  v38 = v6;
  v7 = *((_DWORD *)this + 74);
  if ( !v7 )
  {
    goto LABEL_39;
  }
  for ( i = (_OWORD *)(*((_QWORD *)this + 36) + 68LL * (unsigned int)(v7 - 1)); ; i = &CMILMatrix::Identity )
  {
    *(_OWORD *)v45 = *i;
    *(_OWORD *)&v45[16] = i[1];
    *(_OWORD *)&v45[32] = i[2];
    *(_OWORD *)&v45[48] = i[3];
    *(_DWORD *)&v45[64] = *((_DWORD *)i + 16);
    v9 = CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
    v10 = (CRectanglesShape *)v9;
    if ( !v9 )
    {
      v10 = 0LL;
      goto LABEL_20;
    }
    v9[1] = 0LL;
    v11 = v9 + 5;
    *v9 = &CRectanglesShape::`vftable';
    v9[4] = v9 + 7;
    v9[2] = v9 + 5;
    v9[3] = v9 + 5;
    v9[7] = 0LL;
    CRectanglesShape::Reset((CRectanglesShape *)v9);
    v12 = (const __m128i *)*((_QWORD *)v10 + 3);
    v13 = _mm_loadu_si128(a2);
    a2 = (const __m128i *)*((_QWORD *)v10 + 2);
    v14 = v12 - a2;
    if ( (__int64)(*((_QWORD *)v10 + 4) - (_QWORD)v12) >> 4 )
    {
      goto LABEL_8;
    }
    if ( v14 + 1 >= v14 )
    {
      break;
    }
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_39:
    ;
  }
  v26 = detail::liberal_expansion_policy::expand(
          (detail::liberal_expansion_policy *)((__int64)(*((_QWORD *)v10 + 4) - (_QWORD)a2) >> 4),
          (__int64)(*((_QWORD *)v10 + 4) - (_QWORD)a2) >> 4,
          v14 + 1);
  v27 = operator new[](saturated_mul(v26, 0x10uLL));
  v35 = 0LL;
  v28 = *((_QWORD *)v10 + 3);
  v29 = v27;
  v30 = (const void *)*((_QWORD *)v10 + 2);
  v34[0] = v27;
  v34[1] = (void *)v14;
  v37 = 0LL;
  *(_OWORD *)&v36[1] = *(_OWORD *)v34;
  std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
    (__int64)v34,
    v30,
    v28,
    &v36[1]);
  v31 = (_QWORD *)*((_QWORD *)v10 + 2);
  *((_QWORD *)v10 + 2) = v29;
  if ( v31 == v11 )
  {
    v31 = 0LL;
  }
  operator delete(v31);
  a2 = (const __m128i *)*((_QWORD *)v10 + 2);
  v12 = &a2[v14];
  *((_QWORD *)v10 + 4) = &a2[v26];
  *((_QWORD *)v10 + 3) = v12;
LABEL_8:
  v35 = 0LL;
  v15 = v12 - a2;
  v34[1] = (void *)1;
  v16 = 16 * v15;
  v17 = v15 - v14;
  v37 = 0LL;
  v34[0] = (void *)&a2[v15];
  if ( !v34[0] )
  {
    goto LABEL_32;
  }
  v37 = 1LL;
  v18 = v12 - a2 - v14;
  if ( v17 > 1 )
  {
    v18 = 1LL;
  }
  v19 = 16 * v18;
  v20 = &v12[v19 / 0xFFFFFFFFFFFFFFF0uLL];
  v35 = 1LL;
  if ( v12 != &v12[v19 / 0xFFFFFFFFFFFFFFF0uLL] )
  {
    v32 = (char *)v35;
    v33 = (__m128i *)((char *)v34[0] + 16);
    do
    {
      --v12;
      if ( !v34[0] )
      {
        goto LABEL_32;
      }
      if ( !v32 )
      {
        goto LABEL_32;
      }
      --v32;
      --v33;
      if ( v32 >= v34[1] )
      {
        goto LABEL_32;
      }
      *v33 = *v12;
    }
    while ( v12 != v20 );
  }
  if ( v17 > 1 )
  {
    if ( v15 && (!a2 || v15 < 0) )
    {
      goto LABEL_32;
    }
    if ( (__int64)(v16 - 16 * v14 - 16) >> 4 <= 0 )
    {
      if ( (__int64)(v16 - 16 * v14 - 16) >> 4 >= 0 )
      {
        goto LABEL_18;
      }
LABEL_32:
      _invalid_parameter_noinfo_noreturn();
    }
    if ( v15 < (unsigned __int64)((__int64)(v16 - 16 * v14 - 16) >> 4) )
    {
      goto LABEL_32;
    }
LABEL_18:
    memmove_0(&a2->m128i_i8[16 - -16LL * v14], &a2[v14], v16 - 16 * v14 - 16);
  }
  *((_QWORD *)v10 + 3) += 16LL;
  a2[v14] = v13;
LABEL_20:
  if ( v40 && v39 )
  {
    v21 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v39;
    if ( v21 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::`scalar deleting destructor'(v39, 1);
    }
    else if ( v21 == CRoundedRectangleShape::`vector deleting destructor' )
    {
      CRoundedRectangleShape::`vector deleting destructor'(v39, 1);
    }
    else if ( v21 == CPolygonShape::`scalar deleting destructor' )
    {
      CPolygonShape::`scalar deleting destructor'(v39, 1);
    }
    else
    {
      v21(v39, 1);
    }
  }
  v39 = v10;
  v40 = 1;
  if ( v10 )
  {
    v22 = *((_QWORD *)this + 94);
    if ( v22 != *((_QWORD *)this + 93) && *(_QWORD *)(v22 - 176) && *(_QWORD *)(*((_QWORD *)this + 337) - 24LL)
      || !CCpuClippingData::ShouldRealizeCpuClipOnGpu(v10, (const struct CMILMatrix *)v45) )
    {
      LOBYTE(v47) = 1;
    }
    v23 = CDrawingContext::PushLocalSpaceClipAndAlphaInternal(this, 0LL, (__int64)&v38, a3);
    v24 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0xD52u, 0LL);
    }
  }
  else
  {
    v24 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xD48u, 0LL);
  }
  CShapePtr::~CShapePtr(&v39);
  return v24;
}
