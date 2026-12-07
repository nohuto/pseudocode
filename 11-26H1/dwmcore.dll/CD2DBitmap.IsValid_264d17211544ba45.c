/*
 * XREFs of ?IsValid@CD2DBitmap@@UEBAJXZ
 * Callers:
 *     ?CreateSubResourceTextureTarget@CDeviceTextureTarget@@UEBAJIPEAPEAVIDeviceTextureTarget@@@Z
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WBAA@EBAJXZ
 *     ?IsValid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EBAJXZ
 *     ?IsValid@CD2DBitmap@@WEI@EBAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DBitmap::IsValid(CD2DBitmap *this)
{
  if ( *((_QWORD *)this + 13) )
  {
    return *(_DWORD *)((*(__int64 (__fastcall **)(CD2DBitmap *))(*(_QWORD *)this + 40LL))(this) + 1124) != 0
         ? 0x8898008D
         : 0;
  }
  else
  {
    return 2291674892LL;
  }
}
