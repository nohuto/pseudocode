/*
 * XREFs of ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 * Callers:
 *     ?DrawMesh2D@CRenderData@@CAJPEAVCDrawListEntryBuilder@@PEBVCMeshGeometry2D@@PEAVCRenderingEffect@@@Z
 *     ?EmitWarpFastPathGeometry@CRenderingBatchCommand@@AEBAXPEAVCD3DBatchExecutionContext@@@Z
 *     ?GenerateDrawList@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@WBAA@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CDxHandleYUVBitmapRealization@@WBAA@EBA?AUPixelFormatInfo@@XZ
 *     ?IsOpaque@CCachedVisualImage@@UEBA_NXZ
 *     ?TryGetRenderingRealization@CCompositionSurfaceBitmap@@AEBAPEAVIBitmapRealization@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDrawListBitmap::IsOpaque(CDrawListBitmap *this)
{
  CCachedVisualImage *v1; // rbx
  bool (__fastcall *v2)(CCompositionSurfaceBitmap *); // rdx
  __int64 (__fastcall *v3)(__int64, __int64); // rax
  struct IBitmapRealization *RenderingRealization; // rax
  _DWORD *(__fastcall *v5)(__int64, _DWORD *); // r8
  LONG top; // eax
  __int64 *v7; // rax
  CCachedVisualImage *v9; // rcx
  tagRECT *v10; // rdx
  bool v11; // cf
  tagRECT v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  LONG right; // [rsp+38h] [rbp-20h]

  if ( *((_BYTE *)this + 16) )
  {
    return 1;
  }
  v1 = *(CCachedVisualImage **)this;
  if ( !*(_QWORD *)this )
  {
    v9 = (CCachedVisualImage *)*((_QWORD *)this + 1);
    v10 = &v12;
    v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL);
    goto LABEL_13;
  }
  v2 = *(bool (__fastcall **)(CCompositionSurfaceBitmap *))(*(_QWORD *)v1 + 32LL);
  if ( v2 == CCompositionSurfaceBitmap::IsOpaque )
  {
    v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 24LL);
    if ( v3 == CCompositionSurfaceBitmap::GetPixelFormatInfo )
    {
      RenderingRealization = CCompositionSurfaceBitmap::TryGetRenderingRealization((CCachedVisualImage *)((char *)v1 - 72));
      if ( RenderingRealization )
      {
        v5 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)RenderingRealization + 24LL);
        if ( v5 == CDxHandleBitmapRealization::GetPixelFormatInfo )
        {
          CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)RenderingRealization, &v12);
        }
        else if ( (char *)v5 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
        {
          CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)RenderingRealization, &v12);
        }
        else if ( v5 == CDxHandleYUVBitmapRealization::GetPixelFormatInfo )
        {
          CDxHandleYUVBitmapRealization::GetPixelFormatInfo((__int64)RenderingRealization, &v12);
        }
        else
        {
          (*(void (__fastcall **)(struct IBitmapRealization *, tagRECT *))(*(_QWORD *)RenderingRealization + 24LL))(
            RenderingRealization,
            &v12);
        }
        top = v12.top;
        if ( *((_BYTE *)v1 + 40) )
        {
          top = 3;
        }
        v12.top = top;
        right = v12.right;
        v7 = &v13;
        v13 = *(_QWORD *)&v12.left;
      }
      else
      {
        v11 = *((_BYTE *)v1 + 40) != 0;
        LODWORD(v13) = 0;
        right = 0;
        v7 = &v13;
        HIDWORD(v13) = v11 ? 3 : 0;
      }
      return *((_DWORD *)v7 + 1) == 3;
    }
    v10 = (tagRECT *)&v13;
    v9 = *(CCachedVisualImage **)this;
LABEL_13:
    v7 = (__int64 *)v3((__int64)v9, (__int64)v10);
    return *((_DWORD *)v7 + 1) == 3;
  }
  if ( v2 == CCachedVisualImage::IsOpaque )
  {
    return CCachedVisualImage::IsOpaque(v1);
  }
  else
  {
    return (*(__int64 (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)v1 + 32LL))(v1);
  }
}
