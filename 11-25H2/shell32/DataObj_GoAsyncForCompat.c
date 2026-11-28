/*
 * XREFs of DataObj_GoAsyncForCompat @ 0x18046D1E8
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18046E060 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall DataObj_GoAsyncForCompat(__int64 *a1)
{
  BOOL v1; // ebx
  __int64 v2; // rax
  __int16 v4; // [rsp+20h] [rbp-E0h] BYREF
  int v5; // [rsp+22h] [rbp-DEh]
  __int16 v6; // [rsp+26h] [rbp-DAh]
  __int64 v7; // [rsp+28h] [rbp-D8h]
  int v8; // [rsp+30h] [rbp-D0h]
  int v9; // [rsp+34h] [rbp-CCh]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  STGMEDIUM hDrop; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR szFile[264]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = -1;
  v1 = 0;
  v7 = 0LL;
  memset(&hDrop, 0, sizeof(hDrop));
  v4 = 15;
  v8 = 1;
  v5 = 0;
  v6 = 0;
  v2 = *a1;
  v10 = 1LL;
  if ( (*(int (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v2 + 24))(a1, &v4, &hDrop) >= 0
    && DragQueryFileW((HDROP)hDrop.hBitmap, 0xFFFFFFFF, 0LL, 0) == 1
    && DragQueryFileW((HDROP)hDrop.hBitmap, 0, szFile, 0x104u) )
  {
    v1 = StrStrIW(szFile, L"WS_FTPE\\Notify") != 0LL;
  }
  ReleaseStgMedium(&hDrop);
  return v1;
}
