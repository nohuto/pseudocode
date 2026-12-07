/*
 * XREFs of ?RecordBitmapResourceInfo@CDrawingContext@@QEBAXPEAVIBitmapResource@@@Z
 * Callers:
 *     ?DrawBitmap@CDrawingContext@@UEAAJPEAVCResource@@@Z
 *     ?DrawMesh2D@CGlobalDrawingContext@@UEAAJPEAVCGeometry2D@@PEAVCImageSource@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUPixelFormatInfo@@XZ
 *     ?SetCompositionMode@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::RecordBitmapResourceInfo(CDrawingContext *this, struct IBitmapResource *a2)
{
  bool v4; // bp
  char *v5; // r15
  void (__fastcall *v6)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64); // r12
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v9; // rcx
  _DWORD *(__fastcall *v10)(__int64, _DWORD *); // rax
  _DWORD *PixelFormatInfo; // rax
  int v12; // r14d
  int v13; // eax
  CMILMatrix *v14; // rdi
  struct IBitmapResource *v15; // rcx
  CMILMatrix *v16; // r9
  void (__fastcall *v17)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64); // rax
  _BOOL8 v18; // rdx
  int v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+28h] [rbp-60h]
  _DWORD v21[4]; // [rsp+40h] [rbp-48h] BYREF

  v4 = *((_QWORD *)this + 6) && !*((_BYTE *)g_pComposition + 6506);
  v5 = (char *)this + 164;
  v6 = *(void (__fastcall **)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64))(*(_QWORD *)a2 + 48LL);
  v7 = *((_BYTE *)this + 192) == 0;
  v8 = *((_QWORD *)this + 4);
  if ( v7 )
  {
    v5 = 0LL;
  }
  v9 = v8 + 8;
  v10 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 24LL);
  if ( v10 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
  {
    PixelFormatInfo = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v9, v21);
  }
  else
  {
    PixelFormatInfo = v10(v9, v21);
  }
  v12 = PixelFormatInfo[2];
  v13 = *((_DWORD *)this + 74);
  if ( v13 )
  {
    v14 = (CMILMatrix *)(*((_QWORD *)this + 36) + 68LL * (unsigned int)(v13 - 1));
  }
  else
  {
    v14 = (CMILMatrix *)&CMILMatrix::Identity;
  }
  if ( (char *)v6 != (char *)&CCompositionSurfaceBitmap::SetCompositionMode )
  {
    v20 = (__int64)v5;
    v19 = v12;
    v16 = v14;
    v18 = v4;
    v15 = a2;
    if ( v6 == CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode )
    {
      goto LABEL_14;
    }
    v17 = v6;
LABEL_22:
    v17((__int64)v15, v18, 0, v16, v19, v20);
    return;
  }
  if ( !wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)a2 + 3, 0LL) )
  {
    return;
  }
  v15 = (struct IBitmapResource *)*((_QWORD *)a2 + 3);
  v20 = (__int64)v5;
  v16 = v14;
  v19 = v12;
  v17 = *(void (__fastcall **)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64))(*(_QWORD *)v15
                                                                                                  + 224LL);
  if ( (char *)v17 != (char *)&CGlobalCompositionSurfaceInfo::SetCompositionMode )
  {
    v18 = v4;
    if ( v17 == CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode )
    {
      goto LABEL_14;
    }
    goto LABEL_22;
  }
  v15 = (struct IBitmapResource *)((char *)v15 + 112);
  LOBYTE(v18) = v4;
LABEL_14:
  CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode((__int64)v15, v18, 0, v16, v19, v20);
}
