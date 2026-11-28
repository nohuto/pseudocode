/*
 * XREFs of ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F10C4
 * Callers:
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1802F09BC (-GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802F1360 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F0FA0 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetStreamFromSharedBitmap(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  HBITMAP v10; // [rsp+58h] [rbp+20h] BYREF

  v5 = a5;
  v10 = 0LL;
  *a3 = 2;
  *v5 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)a1 + 24LL))(a1, &v10);
  if ( (int)result >= 0 )
    return GetStreamFromHBITMAP(v10, v8, a3, v9, v5);
  return result;
}
