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
  bool (__fastcall *v2)(CCompositionSurfaceBitmap *__hidden); // rdx
  __int64 (__fastcall *v3)(__int64, __int64 *); // rax
  struct IBitmapRealization *RenderingRealization; // rax
  _DWORD *(__fastcall *v5)(__int64, _DWORD *); // r8
  int v6; // eax
  __int64 *v7; // rax
  __int64 v9; // rcx
  __int64 *v10; // rdx
  bool v11; // cf
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+38h] [rbp-20h]

  if ( *((_BYTE *)this + 16) )
  {
    return 1;
  }
  v1 = *(CCachedVisualImage **)this;
  if ( !*(_QWORD *)this )
  {
    v9 = *((_QWORD *)this + 1);
    v10 = &v12;
    v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL);
    goto LABEL_14;
  }
  v2 = *(bool (__fastcall **)(CCompositionSurfaceBitmap *__hidden))(*(_QWORD *)v1 + 32LL);
  if ( v2 == CCompositionSurfaceBitmap::IsOpaque )
  {
    v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 24LL);
    if ( (char *)v3 == (char *)&CCompositionSurfaceBitmap::GetPixelFormatInfo )
    {
      RenderingRealization = CCompositionSurfaceBitmap::TryGetRenderingRealization((CCachedVisualImage *)((char *)v1 - 72));
      if ( RenderingRealization )
      {
        v5 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)RenderingRealization + 24LL);
        if ( v5 == CDxHandleBitmapRealization::GetPixelFormatInfo )
        {
          CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)RenderingRealization, &v12);
        }
        else if ( v5 == CDxHandleBitmapRealization::GetPixelFormatInfo )
        {
          CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)RenderingRealization, &v12);
        }
        else if ( v5 == CDxHandleYUVBitmapRealization::GetPixelFormatInfo )
        {
          CDxHandleYUVBitmapRealization::GetPixelFormatInfo((__int64)RenderingRealization, &v12);
        }
        else
        {
          (*(void (__fastcall **)(struct IBitmapRealization *, __int64 *))(*(_QWORD *)RenderingRealization + 24LL))(
            RenderingRealization,
            &v12);
        }
        v6 = HIDWORD(v12);
        if ( *((_BYTE *)v1 + 40) )
        {
          v6 = 3;
        }
        HIDWORD(v12) = v6;
        v15 = v13;
        v7 = &v14;
        v14 = v12;
      }
      else
      {
        v11 = *((_BYTE *)v1 + 40) != 0;
        LODWORD(v14) = 0;
        v15 = 0;
        v7 = &v14;
        HIDWORD(v14) = v11 ? 3 : 0;
      }
      return *((_DWORD *)v7 + 1) == 3;
    }
    v10 = &v14;
    v9 = *(_QWORD *)this;
LABEL_14:
    v7 = (__int64 *)v3(v9, v10);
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
