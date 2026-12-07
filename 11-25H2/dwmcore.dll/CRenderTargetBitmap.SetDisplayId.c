/*
 * XREFs of ?SetDisplayId@CRenderTargetBitmap@@UEAAXVDisplayId@@@Z
 * Callers:
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 *     ?SetDisplayId@CStereoRenderTargetBitmap@@UEAAXVDisplayId@@@Z
 * Callees:
 *     ?GetDisplayId@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBA?AVDisplayId@@XZ
 *     ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 *     ?SetDisplayId@CDeviceTextureTarget@@WLI@EAAXVDisplayId@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetBitmap::SetDisplayId(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  _DWORD *(__fastcall *v5)(__int64, int *); // rax
  _DWORD *DisplayId; // rax
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, int); // rax
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_DWORD *(__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 96LL);
  if ( v5 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDisplayId )
  {
    DisplayId = IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDisplayId(v4, &v9);
  }
  else
  {
    DisplayId = v5(v4, &v9);
  }
  if ( a2 != *DisplayId )
  {
    v7 = *(_QWORD *)(a1 + 40) + 16LL;
    v8 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)v7 + 152LL);
    if ( v8 == CDeviceTextureTarget::SetDisplayId )
    {
      CDeviceTextureTarget::SetDisplayId(v7, a2);
    }
    else
    {
      v8(v7, a2);
    }
    CRenderTargetBitmap::ResetBitmapCache((CRenderTargetBitmap *)(a1 - 80));
  }
}
