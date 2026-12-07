/*
 * XREFs of ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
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
