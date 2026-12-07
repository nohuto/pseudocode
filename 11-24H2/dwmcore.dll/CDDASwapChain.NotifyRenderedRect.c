/*
 * XREFs of ?NotifyRenderedRect@CDDASwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?NotifyRenderedRect@CDDARenderTarget@@IEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBA?AUD2D_SIZE_U@@XZ
 *     ?SetRectangle@CRegion@FastRegion@@QEAAXHHHH@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDASwapChain::NotifyRenderedRect(__int64 a1, int *a2)
{
  __int64 v4; // rcx
  struct D2D_SIZE_U (__fastcall *v5)(__int64, int *); // rax
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  int v9[4]; // [rsp+30h] [rbp-19h] BYREF
  FastRegion::CRegion *v10; // [rsp+40h] [rbp-9h] BYREF
  _DWORD v11[3]; // [rsp+48h] [rbp-1h] BYREF
  _DWORD v12[2]; // [rsp+54h] [rbp+Bh] BYREF
  _DWORD v13[13]; // [rsp+5Ch] [rbp+13h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(struct D2D_SIZE_U (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 88LL);
  if ( v5 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
  {
    IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v4, v9);
  }
  else
  {
    v5(v4, v9);
  }
  if ( a2 )
  {
    v6 = a2[2];
    v7 = *a2;
    v8 = a2[3];
    v10 = (FastRegion::CRegion *)v11;
    if ( v7 >= v6 || a2[1] >= v8 )
    {
      v11[0] = 0;
    }
    else
    {
      v12[0] = a2[1];
      v11[0] = 2;
      v11[1] = v7;
      v11[2] = v6;
      v12[1] = (unsigned int)v11 + 1 + 27 - (unsigned int)v12;
      v13[2] = v7;
      v13[3] = v6;
      v13[1] = (unsigned int)v11 + 1 + 27 - (unsigned int)v13 + 8;
      v13[0] = v8;
    }
    CRegion::Union((const struct FastRegion::Internal::CRgnData **)(a1 + 112), &v10);
    FastRegion::CRegion::FreeMemory(&v10);
  }
  else
  {
    FastRegion::CRegion::SetRectangle((FastRegion::CRegion *)(a1 + 112), 0, 0, v9[0], v9[1]);
  }
}
