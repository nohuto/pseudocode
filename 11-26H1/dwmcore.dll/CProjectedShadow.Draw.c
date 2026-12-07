/*
 * XREFs of ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckForVisualTree@CProjectedShadowCaster@@QEBA_NPEBVCVisualTree@@@Z
 *     ?ComputeShadowColor@CProjectedShadow@@AEBA?AU_D3DCOLORVALUE@@PEAVCDrawingContext@@@Z
 *     ?ComputeShadowPath@CProjectedShadow@@AEBA?AW4Enum@ShadowPath@@PEAVCDrawingContext@@@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetCasterBounds@CProjectedShadowCaster@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UpdateShadowIntermediates@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadow::Draw(
        CProjectedShadow *this,
        const struct CVisualTree **a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  unsigned __int64 v8; // rdx
  __m128 v9; // xmm1
  int v10; // eax
  __int32 v11; // xmm1_4
  void (__fastcall *v12)(CProjectedShadow *, __int64, CProjectedShadow *); // rax
  signed __int32 updated; // eax
  unsigned __int32 v14; // edi
  signed __int32 v15; // eax
  __int64 v17; // rdi
  struct _D3DCOLORVALUE v18; // [rsp+30h] [rbp-28h] BYREF

  if ( !CProjectedShadowCaster::CheckForVisualTree(*((CProjectedShadowCaster **)this + 10), a2[993]) )
  {
    return 0LL;
  }
  v9 = (__m128)_mm_loadu_si128((const __m128i *)CProjectedShadowCaster::GetCasterBounds(*((_QWORD *)this + 10), v8));
  *((float *)this + 96) = fminf(
                            _mm_shuffle_ps(v9, v9, 170).m128_f32[0] - v9.m128_f32[0],
                            _mm_shuffle_ps(v9, v9, 255).m128_f32[0] - _mm_shuffle_ps(v9, v9, 85).m128_f32[0]);
  v10 = CProjectedShadow::ComputeShadowPath((__int64)this, (CDrawingContext *)a2);
  if ( *((_DWORD *)this + 63) != v10 )
  {
    *((_DWORD *)this + 63) = v10;
    (*(void (__fastcall **)(CProjectedShadow *, _QWORD, CProjectedShadow *))(*(_QWORD *)this + 80LL))(this, 0LL, this);
    v17 = *((_QWORD *)this + 46);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 40) = 0;
      DynArrayImpl<0>::ShrinkToSize(v17 + 16, 0x18u);
      *(_BYTE *)(v17 + 200) = 1;
      wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>::reset((_QWORD *)this + 46);
    }
    wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>::reset((_QWORD *)this + 47);
  }
  CProjectedShadow::ComputeShadowColor((CProjectedShadowCaster **)this, &v18, (struct CDrawingContext *)a2);
  COERCE_FLOAT(v11 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 85) - v18.a) & v11) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 82) - v18.r) & v11) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 83) - v18.g) & v11) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 84) - v18.b) & v11) > 0.0000011920929 )
  {
    v12 = *(void (__fastcall **)(CProjectedShadow *, __int64, CProjectedShadow *))(*(_QWORD *)this + 80LL);
    *(struct _D3DCOLORVALUE *)((char *)this + 328) = *(struct _D3DCOLORVALUE *)&v18.r;
    v12(this, 5LL, this);
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 3) + 6312LL)
    || (updated = CProjectedShadow::UpdateShadowIntermediates(this, (struct CDrawingContext *)a2),
        v14 = updated,
        updated >= 0) )
  {
    v15 = CContent::Draw(this, (struct CDrawingContext *)a2, a3, a4);
    v14 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x112u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x10Eu, 0LL);
  }
  return v14;
}
