/*
 * XREFs of ?IsOpaque@CCompositionSurfaceBitmap@@UEBA_NXZ
 * Callers:
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?IsOpaque@CBitmapRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@@Z
 * Callees:
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@WBAA@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CDxHandleYUVBitmapRealization@@WBAA@EBA?AUPixelFormatInfo@@XZ
 *     ?TryGetRenderingRealization@CCompositionSurfaceBitmap@@AEBAPEAVIBitmapRealization@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CCompositionSurfaceBitmap::IsOpaque(CCompositionSurfaceBitmap *this)
{
  __int64 (__fastcall *v2)(CCompositionSurfaceBitmap *, __int64 *); // rax
  struct IBitmapRealization *RenderingRealization; // rax
  _DWORD *(__fastcall *v4)(__int64, _DWORD *); // r8
  int v5; // eax
  __int64 *v6; // rax
  bool v8; // cf
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]

  v2 = *(__int64 (__fastcall **)(CCompositionSurfaceBitmap *, __int64 *))(*(_QWORD *)this + 24LL);
  if ( (char *)v2 == (char *)&CCompositionSurfaceBitmap::GetPixelFormatInfo )
  {
    RenderingRealization = CCompositionSurfaceBitmap::TryGetRenderingRealization((CCompositionSurfaceBitmap *)((char *)this - 72));
    if ( RenderingRealization )
    {
      v4 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)RenderingRealization + 24LL);
      if ( v4 == CDxHandleBitmapRealization::GetPixelFormatInfo )
      {
        CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)RenderingRealization, &v9);
      }
      else if ( v4 == CDxHandleBitmapRealization::GetPixelFormatInfo )
      {
        CDxHandleBitmapRealization::GetPixelFormatInfo((__int64)RenderingRealization, &v9);
      }
      else if ( v4 == CDxHandleYUVBitmapRealization::GetPixelFormatInfo )
      {
        CDxHandleYUVBitmapRealization::GetPixelFormatInfo((__int64)RenderingRealization, &v9);
      }
      else
      {
        (*(void (__fastcall **)(struct IBitmapRealization *, __int64 *))(*(_QWORD *)RenderingRealization + 24LL))(
          RenderingRealization,
          &v9);
      }
      v5 = HIDWORD(v9);
      if ( *((_BYTE *)this + 40) )
      {
        v5 = 3;
      }
      HIDWORD(v9) = v5;
      v12 = v10;
      v6 = &v11;
      v11 = v9;
    }
    else
    {
      v8 = *((_BYTE *)this + 40) != 0;
      LODWORD(v11) = 0;
      v12 = 0;
      v6 = &v11;
      HIDWORD(v11) = v8 ? 3 : 0;
    }
  }
  else
  {
    v6 = (__int64 *)v2(this, &v11);
  }
  return *((_DWORD *)v6 + 1) == 3;
}
