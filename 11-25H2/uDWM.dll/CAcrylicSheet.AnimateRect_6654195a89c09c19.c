/*
 * XREFs of ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKUInterpolationParameters@@M@Z
 * Callers:
 *     ?RunAcrylicSheetEndArrangementAnimation@CWindowList@@AEAAJXZ
 * Callees:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAcrylicSheet::AnimateRect(
        __int64 a1,
        struct CWindowData *a2,
        float a3,
        char a4,
        __int64 a5,
        float a6)
{
  struct tagRECT *MarginAdjustedWindowRect; // rax
  RECT v9; // xmm1
  _OWORD v11[2]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v12; // [rsp+50h] [rbp-58h]
  struct tagRECT v13; // [rsp+60h] [rbp-48h] BYREF
  RECT v14; // [rsp+70h] [rbp-38h] BYREF

  MarginAdjustedWindowRect = CAcrylicSheet::GetMarginAdjustedWindowRect(&v13, a2);
  v11[0] = *(_OWORD *)a5;
  v9 = *MarginAdjustedWindowRect;
  v12 = *(_QWORD *)(a5 + 32);
  v14 = v9;
  v11[1] = *(_OWORD *)(a5 + 16);
  return CAcrylicSheet::AnimateRect(a1, &v14, a3, a4, (__int64)v11, a6);
}
