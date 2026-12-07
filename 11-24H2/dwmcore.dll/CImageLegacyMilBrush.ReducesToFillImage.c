/*
 * XREFs of ?ReducesToFillImage@CImageLegacyMilBrush@@QEBA_NXZ
 * Callers:
 *     ?TryDrawCommandAsDrawList@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@IV?$span@$$CBE$0?0@gsl@@PEA_N@Z
 * Callees:
 *     ?GetCurrentRenderingRealization@CBitmapResource@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetTransform@CWICBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CImageLegacyMilBrush::ReducesToFillImage(const __m128i *this)
{
  __int64 v1; // rax
  bool v2; // bl
  CBitmapResource *v3; // rcx
  __int64 v4; // rax
  __int64 (__fastcall *v5)(CBitmapResource *, struct IBitmapRealization **); // rax
  int CurrentRenderingRealization; // eax
  char (__fastcall *v7)(CWICBitmapRealization *, __int64, __int64); // rax
  char Transform; // al
  _BYTE v10[64]; // [rsp+20h] [rbp-58h] BYREF
  int v11; // [rsp+60h] [rbp-18h]
  struct IBitmapRealization *v12; // [rsp+80h] [rbp+8h] BYREF

  v1 = this[12].m128i_i64[0];
  v2 = 0;
  if ( v1
    && *(float *)&this[4].m128i_i32[2] == 1.0
    && !this[6].m128i_i32[3]
    && this[6].m128i_i32[2] == 1
    && *(float *)_mm_loadu_si128(this + 7).m128i_i32 == 0.0
    && *(float *)&this[7].m128i_i32[1] == 0.0
    && *(float *)&this[7].m128i_i32[2] == 1.0
    && *(float *)&this[7].m128i_i32[3] == 1.0
    && this[9].m128i_i32[0] == 1
    && !this[5].m128i_i64[0]
    && !this[6].m128i_i64[0]
    && !this[5].m128i_i64[1]
    && !this[11].m128i_i64[1]
    && !this[11].m128i_i64[0] )
  {
    v3 = (CBitmapResource *)(v1 + 72);
    v4 = *(_QWORD *)(v1 + 72);
    v12 = 0LL;
    v5 = *(__int64 (__fastcall **)(CBitmapResource *, struct IBitmapRealization **))(v4 + 64);
    if ( v5 == CBitmapResource::GetCurrentRenderingRealization )
    {
      CurrentRenderingRealization = CBitmapResource::GetCurrentRenderingRealization(v3, &v12);
    }
    else
    {
      CurrentRenderingRealization = v5(v3, &v12);
    }
    if ( CurrentRenderingRealization >= 0 )
    {
      v11 = 0;
      v7 = *(char (__fastcall **)(CWICBitmapRealization *, __int64, __int64))(*(_QWORD *)v12 + 40LL);
      if ( v7 == CWICBitmapRealization::GetTransform )
      {
        Transform = CWICBitmapRealization::GetTransform(v12, (__int64)v10, 0LL);
      }
      else
      {
        Transform = v7(v12, (__int64)v10, 0LL);
      }
      v2 = Transform == 0;
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return v2;
}
