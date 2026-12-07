/*
 * XREFs of ?GetRenderTargetInfo@CCachedTarget@CCachedVisualImage@@QEBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     ?CanSatisfy@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?ContainsDisplaySpecificContent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?FindExistingCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsHDR@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsSameAdapterLuid@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ?GetAdapterLuid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBA?AU_LUID@@XZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::CCachedTarget::GetRenderTargetInfo(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rsi
  __int64 (__fastcall *v4)(__int64, __int64); // rax

  v3 = (_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 144LL))(*(_QWORD *)(a1 + 8)) + 16);
  v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 120LL);
  if ( v4 == CDeviceTextureTarget::GetRenderTargetInfo )
  {
    IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetAdapterLuid((_QWORD *)v3 - 32, (_QWORD *)a2);
    *(_DWORD *)(a2 + 8) = *(v3 - 7);
    *(_DWORD *)(a2 + 12) = v3[6];
    *(_DWORD *)(a2 + 16) = v3[7];
    *(_BYTE *)(a2 + 20) = CDeviceTextureTarget::IsHardwareProtected((CDeviceTextureTarget *)(v3 - 64));
    *(_WORD *)(a2 + 21) = 0;
    *(_BYTE *)(a2 + 23) = 0;
  }
  else
  {
    v4((__int64)v3, a2);
  }
  return a2;
}
