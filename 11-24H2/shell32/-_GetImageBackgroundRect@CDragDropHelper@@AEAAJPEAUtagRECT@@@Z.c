/*
 * XREFs of ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18009AD14
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800990CC (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1802905C0 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HRESULT __fastcall CDragDropHelper::_GetImageBackgroundRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HRESULT result; // eax
  LONG cx; // ecx
  LONG cy; // edx
  SIZE psz; // [rsp+40h] [rbp-18h] BYREF

  psz.cx = 0;
  psz.cy = 0;
  result = GetThemePartSize(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, 0LL, TS_DRAW, &psz);
  if ( result >= 0 )
  {
    cx = psz.cx;
    cy = psz.cy;
    a2->left = 0;
    a2->top = 0;
    a2->right = cx;
    a2->bottom = cy;
  }
  return result;
}
