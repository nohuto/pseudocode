/*
 * XREFs of ?GetBrushParameters@CNineGridBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@$0A@@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@1@@Z
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCNineGridDrawListBrush@@U?$default_delete@VCNineGridDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??R?$default_delete@VCNineGridDrawListBrush@@@std@@QEBAXPEAVCNineGridDrawListBrush@@@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Create@CNineGridDrawListBrush@@SAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBVInsets@@1_NPEAPEAV1@@Z
 *     ?IsIdentity@CComponentTransform2D@@QEBA_NXZ
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CNineGridBrush::GetBrushParameters(CNineGridBrush *this, struct CBrushDrawListGenerator *a2)
{
  const struct D2D_SIZE_F *v2; // r12
  struct CDrawingContext *v4; // rdx
  __m128 v6; // xmm6
  _QWORD *v7; // rbx
  char v8; // r15
  CComponentTransform2D *v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // edi
  int v13; // r12d
  char v14; // r9
  __int64 v15; // rcx
  CNineGridDrawListBrush *v16; // rdx
  void (__fastcall ***v17)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rcx
  __int64 v18; // rcx
  const struct D2D1::Matrix3x2F *v19; // rcx
  FLOAT width; // xmm1_4
  unsigned int v21; // xmm0_4
  __int128 v22; // xmm1
  unsigned __int64 v23; // xmm0_8
  __m128 *v24; // rdx
  int v25; // xmm0_4
  _QWORD *v26; // rax
  __int128 v27; // xmm1
  _QWORD *v28; // [rsp+38h] [rbp-99h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, __int64); // [rsp+40h] [rbp-91h] BYREF
  __int128 v30; // [rsp+48h] [rbp-89h] BYREF
  char v31; // [rsp+58h] [rbp-79h]
  __m128 v32; // [rsp+60h] [rbp-71h] BYREF
  __m128 v33; // [rsp+70h] [rbp-61h] BYREF
  unsigned __int64 v34; // [rsp+80h] [rbp-51h]
  char v35[8]; // [rsp+88h] [rbp-49h] BYREF
  _QWORD *v36; // [rsp+90h] [rbp-41h]
  int v37; // [rsp+BCh] [rbp-15h]
  __int128 v38; // [rsp+C0h] [rbp-11h]

  v2 = (const struct D2D_SIZE_F *)((char *)a2 + 44);
  v4 = *(struct CDrawingContext **)a2;
  v6 = _mm_mul_ps(*(__m128 *)((char *)this + 120), *(__m128 *)((char *)this + 104));
  v7 = 0LL;
  v8 = 0;
  v33 = v6;
  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v35, v4, v2);
  if ( !*((_BYTE *)this + 177) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 18) + 64LL))(
           *((_QWORD *)this + 18),
           142LL) )
    {
      v9 = *(CComponentTransform2D **)(*((_QWORD *)this + 18) + 152LL);
      if ( v9 )
      {
        if ( !CComponentTransform2D::IsIdentity(v9) )
        {
          v11 = -2147022876;
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
          {
            McTemplateU0t_EventWriteTransfer(
              &Microsoft_Windows_Dwm_Core_Provider_Context,
              &EVTDESC_NINEGRIDBRUSH_DRAW_ERROR_INVALID_INPUT,
              2147944420LL);
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035AAD0, 2u, 0x800707E4, 0x1C0u, 0LL);
          goto LABEL_6;
        }
      }
    }
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 18) + 344LL))(*((_QWORD *)this + 18), v35);
  v11 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035AAD0, 2u, v10, 0x1C5u, 0LL);
LABEL_6:
    CBrushDrawListGenerator::Reset(a2);
    goto LABEL_7;
  }
  v7 = v36;
  v36 = 0LL;
  v29 = (__int64 (__fastcall ***)(_QWORD, __int64))v7;
  if ( v7 )
  {
    if ( *((_BYTE *)v7 + 52) )
    {
      v8 = 1;
      v32 = *(__m128 *)((char *)this + 104);
    }
    else if ( *((_BYTE *)this + 136) )
    {
      width = v2->width;
      v8 = 1;
      v21 = *((_DWORD *)a2 + 12);
      *((_BYTE *)v7 + 52) = 1;
      *((_QWORD *)&v30 + 1) = __PAIR64__(v21, LODWORD(width));
      *(_QWORD *)&v30 = 0LL;
      v22 = v30;
      *((_DWORD *)v7 + 12) = 50529027;
      v32 = v6;
      *((_OWORD *)v7 + 2) = v22;
    }
  }
  else
  {
    *(_OWORD *)((char *)a2 + 56) = v38;
    if ( *((_BYTE *)this + 136) )
    {
      v28 = 0LL;
      v8 = 1;
      *(_QWORD *)&v30 = &v28;
      v31 = 1;
      v32 = v6;
      *((_QWORD *)&v30 + 1) = 0LL;
      v11 = CGeometryOnlyDrawListBrush::Create((struct CGeometryOnlyDrawListBrush **)&v30 + 1);
      wil::details::out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>::~out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>((__int64)&v30);
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035AAD0, 2u, v11, 0x1D6u, 0LL);
        std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v28);
        goto LABEL_6;
      }
      v25 = *((_DWORD *)a2 + 12);
      v26 = v28;
      DWORD2(v30) = LODWORD(v2->width);
      HIDWORD(v30) = v25;
      *(_QWORD *)&v30 = 0LL;
      v27 = v30;
      *((_BYTE *)v28 + 52) = 1;
      *((_DWORD *)v26 + 12) = 50529027;
      *((_OWORD *)v26 + 2) = v27;
      std::unique_ptr<CDrawListBrush>::operator=<CGeometryOnlyDrawListBrush,std::default_delete<CGeometryOnlyDrawListBrush>,0>(
        &v29,
        (__int64 (__fastcall ****)(_QWORD, __int64))&v28);
      std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v28);
      v7 = v29;
    }
  }
  v13 = v37;
  if ( v8 )
  {
    v14 = *((_BYTE *)this + 136);
    *(_QWORD *)&v30 = &v28;
    v28 = 0LL;
    *((_QWORD *)&v30 + 1) = 0LL;
    v31 = 1;
    v11 = CNineGridDrawListBrush::Create(
            (struct CNineGridDrawListBrush *)&v29,
            &v32,
            &v33,
            v14,
            (CNineGridDrawListBrush **)&v30 + 1);
    if ( v31 )
    {
      v15 = v30;
      v16 = *(CNineGridDrawListBrush **)v30;
      *(_QWORD *)v30 = *((_QWORD *)&v30 + 1);
      if ( v16 )
      {
        std::default_delete<CNineGridDrawListBrush>::operator()(v15, v16);
      }
    }
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035AAD0, 2u, v11, 0x206u, 0LL);
      std::unique_ptr<CNineGridDrawListBrush>::~unique_ptr<CNineGridDrawListBrush>((CNineGridDrawListBrush **)&v28);
      v7 = v29;
      goto LABEL_6;
    }
    v17 = (void (__fastcall ***)(__int64 (__fastcall ***)(_QWORD, __int64), __int64))v29;
    v7 = v28;
    v28 = 0LL;
    v29 = (__int64 (__fastcall ***)(_QWORD, __int64))v7;
    if ( v17 )
    {
      (**v17)((__int64 (__fastcall ***)(_QWORD, __int64))v17, 1LL);
      if ( v28 )
      {
        std::default_delete<CNineGridDrawListBrush>::operator()(v18, (CNineGridDrawListBrush *)v28);
      }
    }
  }
  if ( !D2D1::Matrix3x2F::IsIdentity((CNineGridBrush *)((char *)this + 152)) )
  {
    D2D1::Matrix3x2F::SetProduct((D2D1::Matrix3x2F *)&v33, (const struct D2D1::Matrix3x2F *)(v7 + 1), v19);
    v23 = v34;
    *v24 = v33;
    v24[1].m128_u64[0] = v23;
  }
  CBrushDrawListGenerator::AttachInput((__int64)a2, 0, (__int64 *)&v29);
  v7 = v29;
  v11 = 0;
  *((_DWORD *)a2 + 13) = v13;
LABEL_7:
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v35);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))*v7)(v7, 1LL);
  }
  return (unsigned int)v11;
}
