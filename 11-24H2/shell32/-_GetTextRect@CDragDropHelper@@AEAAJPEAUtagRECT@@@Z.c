/*
 * XREFs of ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18009A7BC
 * Callers:
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180099704 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180099978 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1802905C0 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180099D34 (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CFAC0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDragDropHelper::_GetTextRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HDC v3; // rdx
  void *v5; // rcx
  HRESULT ThemeTextExtent; // edx
  HWND v7; // rcx
  LONG v8; // ecx
  int v9; // ecx
  int v11; // [rsp+58h] [rbp+17h] BYREF
  struct tagRECT v12; // [rsp+60h] [rbp+1Fh] BYREF
  int piVal; // [rsp+70h] [rbp+2Fh] BYREF
  tagRECT v14; // [rsp+78h] [rbp+37h] BYREF

  v3 = (HDC)*((_QWORD *)this + 15);
  v5 = (void *)*((_QWORD *)this + 22);
  v14 = 0LL;
  ThemeTextExtent = GetThemeTextExtent(v5, v3, 0, 0, L"Mq", -1, 0, 0LL, &v14);
  if ( ThemeTextExtent >= 0 )
  {
    v12 = 0LL;
    ThemeTextExtent = CDragDropHelper::_GetEffectImageRect(this, &v12);
    if ( ThemeTextExtent >= 0 )
    {
      a2->left = v12.right;
      a2->top = v12.top;
      v7 = (HWND)*((_QWORD *)this + 5);
      v11 = 300;
      SHLogicalToPhysicalDPI(v7, &v11, 0LL);
      v8 = v11 + a2->left;
      piVal = 0;
      a2->right = v8;
      ThemeTextExtent = GetThemeMetric(*((HTHEME *)this + 22), 0LL, 0, 0, 2417, &piVal);
      if ( ThemeTextExtent >= 0 )
      {
        v9 = v14.bottom - v14.top;
        if ( piVal > v14.bottom - v14.top )
          v9 = piVal;
        a2->bottom = a2->top + v9;
      }
    }
  }
  return (unsigned int)ThemeTextExtent;
}
