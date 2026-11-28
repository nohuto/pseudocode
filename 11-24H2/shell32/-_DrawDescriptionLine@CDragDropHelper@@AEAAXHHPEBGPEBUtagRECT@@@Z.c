/*
 * XREFs of ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x18009ABE0
 * Callers:
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180099704 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180099978 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x18009ACBC (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::_DrawDescriptionLine(
        HTHEME *this,
        int iPartId,
        int iStateId,
        LPCWSTR pszText,
        const struct tagRECT *a5)
{
  HDC v9; // rdx
  HTHEME v10; // rcx
  LONG v11; // eax
  POINT pPoint; // [rsp+50h] [rbp-48h] BYREF
  tagRECT pRect; // [rsp+58h] [rbp-40h] BYREF

  pPoint.x = 0;
  pPoint.y = 0;
  GetThemePosition(this[22], iPartId, iStateId, 3401, &pPoint);
  v9 = (HDC)this[15];
  v10 = this[22];
  v11 = pPoint.y + HIDWORD(*(_QWORD *)&a5->left);
  pRect = *a5;
  pRect.top = v11;
  DrawThemeTextEx(v10, v9, iPartId, iStateId, pszText, -1, 0, &pRect, 0LL);
  CDragDropHelper::MakeRectOpaqueOnBitmap((CDragDropHelper *)this, &pRect);
}
