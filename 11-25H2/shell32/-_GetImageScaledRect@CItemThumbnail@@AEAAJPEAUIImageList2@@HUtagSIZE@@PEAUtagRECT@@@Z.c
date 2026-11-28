/*
 * XREFs of ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1803A8D78
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803A80C0 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemThumbnail::_GetImageScaledRect(
        CItemThumbnail *this,
        struct IImageList2 *a2,
        unsigned int a3,
        struct tagSIZE a4,
        LPRECT lprc)
{
  struct IImageList2Vtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetOriginalSize)(IImageList2 *, int, DWORD, int *, int *); // rax
  int yBottom; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+34h] [rbp-24h] BYREF
  int xRight[2]; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  v10 = 0;
  yBottom = 0;
  GetOriginalSize = lpVtbl->GetOriginalSize;
  *(struct tagSIZE *)xRight = a4;
  if ( ((int (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, int *, int *))GetOriginalSize)(
         a2,
         a3,
         0LL,
         &v10,
         &yBottom) >= 0
    || ((int (__fastcall *)(struct IImageList2 *, int *, int *))a2->lpVtbl->GetIconSize)(a2, &v10, &yBottom) >= 0 )
  {
    SetRect(lprc, 0, 0, v10, yBottom);
    CalculateAspectRatio((LPWSTR)xRight);
  }
  else
  {
    SetRect(lprc, 0, 0, xRight[0], xRight[1]);
  }
  return 0LL;
}
