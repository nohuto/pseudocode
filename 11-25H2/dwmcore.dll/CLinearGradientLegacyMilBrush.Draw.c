/*
 * XREFs of ?Draw@CLinearGradientLegacyMilBrush@@QEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUD2D_RECT_F@@@Z
 * Callers:
 *     ?TryDrawCommandAsDrawList@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@IV?$span@$$CBE$0?0@gsl@@PEA_N@Z
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CGradientColorData@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?EnsureDrawlistBrush@CLinearGradientLegacyMilBrush@@QEAAJXZ
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetGradientColorData@CGradientLegacyMilBrush@@IEAAXPEAVCGradientColorData@@@Z
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Remove@CPtrArrayBase@@IEAA_N_K@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLinearGradientLegacyMilBrush::Draw(
        CResource **this,
        struct CDrawingContext *a2,
        struct CDrawListEntryBuilder *a3,
        const __m128i *a4)
{
  FLOAT v5; // xmm1_4
  __m128 v8; // xmm2
  signed __int32 v9; // ebx
  CGeometryOnlyDrawListBrush *v10; // rcx
  int v11; // xmm0_4
  struct D2D_SIZE_F v12; // rax
  CResource *v13; // rcx
  signed __int32 v14; // eax
  int v15; // xmm1_4
  CResource *v16; // rcx
  unsigned int v17; // xmm0_4
  signed __int32 v18; // eax
  __int64 v20; // rdi
  CResource *v21; // rcx
  char *v22; // rbx
  CResource *v23; // rcx
  unsigned __int64 Count; // rax
  CPtrArrayBase *v25; // rcx
  signed __int32 v26; // eax
  __m128i v27; // xmm0
  signed __int32 DrawList; // eax
  struct D2D_SIZE_F v29; // [rsp+30h] [rbp-D0h] BYREF
  struct CGeometryOnlyDrawListBrush *v30[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v31; // [rsp+48h] [rbp-B8h]
  _DWORD v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *v33[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v34; // [rsp+68h] [rbp-98h]
  __int128 v35; // [rsp+78h] [rbp-88h]
  __int128 v36; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+ECh] [rbp-14h]
  char v39; // [rsp+F0h] [rbp-10h]
  _BYTE v40[44]; // [rsp+100h] [rbp+0h] BYREF
  int v41; // [rsp+12Ch] [rbp+2Ch]
  int v42; // [rsp+130h] [rbp+30h]

  v5 = *(float *)&a4->m128i_i32[3] - *(float *)&a4->m128i_i32[1];
  v29.width = *(float *)&a4->m128i_i32[2] - *(float *)a4->m128i_i32;
  v29.height = v5;
  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v40, a2, &v29);
  v38 = 257;
  v36 = 0LL;
  v37 = 0;
  *(_OWORD *)v33 = 0LL;
  v39 = 0;
  v34 = 0LL;
  v35 = 0LL;
  CGradientLegacyMilBrush::GetGradientColorData((CGradientLegacyMilBrush *)this, (struct CGradientColorData *)v33);
  v8 = (__m128)_mm_loadu_si128(a4);
  if ( *((float *)this + 40) != v8.m128_f32[0]
    || *((float *)this + 41) != _mm_shuffle_ps(v8, v8, 85).m128_f32[0]
    || *((float *)this + 42) != _mm_shuffle_ps(v8, v8, 170).m128_f32[0]
    || *((float *)this + 43) != _mm_shuffle_ps(v8, v8, 255).m128_f32[0]
    || *((_BYTE *)this + 208) )
  {
    v15 = *((_DWORD *)this + 37);
    v16 = this[22];
    v32[0] = *((_DWORD *)this + 36);
    v17 = *((_DWORD *)this + 38);
    v32[1] = v15;
    v30[0] = (struct CGeometryOnlyDrawListBrush *)__PAIR64__(*((_DWORD *)this + 39), v17);
    if ( v16 )
    {
      CPtrArrayBase::Remove((CResource *)((char *)v16 + 32), (unsigned __int64 *)this);
      this[22] = 0LL;
    }
    v18 = CLinearGradientLegacyMilBrush::EnsureDrawlistBrush((CLinearGradientLegacyMilBrush *)this);
    v9 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x3Cu, 0LL);
      goto LABEL_17;
    }
    CResource::SetPropertyImpl(
      this[23],
      (const struct AnimationHelper::AnimatedProperty *)&CLinearGradientBrush::sc_StartPoint,
      v32);
    CResource::SetPropertyImpl(
      this[23],
      (const struct AnimationHelper::AnimatedProperty *)&CLinearGradientBrush::sc_EndPoint,
      v30);
    v20 = *((_QWORD *)&v34 + 1);
    v21 = this[24];
    v29.width = *(FLOAT *)*((_DWORD **)&v34 + 1);
    CResource::SetPropertyImpl(
      v21,
      (const struct AnimationHelper::AnimatedProperty *)&CColorGradientStop::sc_Offset,
      &v29);
    v22 = (char *)v33[0];
    CResource::SetPropertyImpl(
      this[24],
      (const struct AnimationHelper::AnimatedProperty *)&CColorGradientStop::sc_Color,
      v33[0]);
    v23 = this[25];
    v29.width = *(FLOAT *)(v20 + 4);
    CResource::SetPropertyImpl(
      v23,
      (const struct AnimationHelper::AnimatedProperty *)&CColorGradientStop::sc_Offset,
      &v29);
    CResource::SetPropertyImpl(
      this[25],
      (const struct AnimationHelper::AnimatedProperty *)&CColorGradientStop::sc_Color,
      v22 + 16);
    Count = CPtrArray<CVisual>::GetCount((_QWORD *)this[23] + 4);
    v26 = CPtrArrayBase::InsertAt(v25, (unsigned __int64)this, Count);
    v9 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x4Cu, 0LL);
      goto LABEL_17;
    }
    this[22] = this[23];
    v27 = _mm_loadu_si128(a4);
    *((_BYTE *)this + 208) = 0;
    *((__m128i *)this + 10) = v27;
  }
  v29 = 0LL;
  v30[0] = (struct CGeometryOnlyDrawListBrush *)&v29;
  v30[1] = 0LL;
  v31 = 1;
  v9 = CGeometryOnlyDrawListBrush::Create(&v30[1]);
  if ( v31 )
  {
    v10 = *(CGeometryOnlyDrawListBrush **)v30[0];
    *(_QWORD *)v30[0] = v30[1];
    if ( v10 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v10, 1);
    }
  }
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x58u, 0LL);
LABEL_24:
    std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v29);
    goto LABEL_17;
  }
  v11 = v42;
  v12 = v29;
  v30[0] = 0LL;
  LODWORD(v30[1]) = v41;
  *(_BYTE *)(*(_QWORD *)&v29 + 52LL) = 1;
  *(_DWORD *)(*(_QWORD *)&v12 + 48LL) = 50529027;
  HIDWORD(v30[1]) = v11;
  *(_OWORD *)(*(_QWORD *)&v12 + 32LL) = *(_OWORD *)v30;
  v13 = this[23];
  *(struct D2D_SIZE_F *)&v36 = v29;
  v14 = (*(__int64 (__fastcall **)(CResource *, _BYTE *))(*(_QWORD *)v13 + 336LL))(v13, v40);
  v9 = v14;
  if ( v14 >= 0 )
  {
    DrawList = CBrushDrawListGenerator::GenerateDrawList(
                 (CBrushDrawListGenerator *)v40,
                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v36,
                 a3);
    v9 = DrawList;
    if ( DrawList < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x61u, 0LL);
    }
    goto LABEL_24;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x60u, 0LL);
  if ( v29 )
  {
    CGeometryOnlyDrawListBrush::`vector deleting destructor'(*(CGeometryOnlyDrawListBrush **)&v29, 1);
  }
LABEL_17:
  CGradientColorData::~CGradientColorData((CGradientColorData *)v33);
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v40);
  return (unsigned int)v9;
}
