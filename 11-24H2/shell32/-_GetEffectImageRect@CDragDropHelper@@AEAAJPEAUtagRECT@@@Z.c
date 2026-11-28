/*
 * XREFs of ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180099D34
 * Callers:
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180099704 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180099978 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18009A7BC (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1802905C0 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDragDropHelper::_GetEffectImageRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HDC v3; // rdx
  void *v5; // rcx
  HRESULT ThemePartSize; // edx
  HDC v7; // rdx
  void *v8; // rcx
  __int64 v9; // r12
  int v10; // esi
  int (*v11)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v12; // rax
  int DeviceCaps; // r12d
  int v14; // r13d
  int v15; // ebx
  int v16; // eax
  int v17; // edx
  LONG cy; // ecx
  bool v19; // cc
  HDC DC; // rax
  HDC v22; // rbx
  int piVal; // [rsp+40h] [rbp-40h] BYREF
  SIZE psz; // [rsp+48h] [rbp-38h] BYREF
  RECT pBoundingRect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT pContentRect; // [rsp+60h] [rbp-20h] BYREF

  v3 = (HDC)*((_QWORD *)this + 15);
  v5 = (void *)*((_QWORD *)this + 22);
  psz = 0LL;
  ThemePartSize = GetThemePartSize(v5, v3, 1, 0, 0LL, TS_DRAW, &psz);
  if ( ThemePartSize >= 0 )
  {
    v7 = (HDC)*((_QWORD *)this + 15);
    v8 = (void *)*((_QWORD *)this + 22);
    *(SIZE *)&pBoundingRect.right = psz;
    *(_QWORD *)&pBoundingRect.left = 0LL;
    pContentRect = 0LL;
    ThemePartSize = GetThemeBackgroundContentRect(v8, v7, 1, 0, &pBoundingRect, &pContentRect);
    if ( ThemePartSize >= 0 )
    {
      v9 = *((_QWORD *)this + 5);
      v10 = *((_DWORD *)this + 46) != 0 ? 4 : 0;
      if ( v9
        && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
        && (v11 = s_pfnAreDpiAwarenessContextsEqual,
            v12 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v9),
            !((unsigned int (__fastcall *)(__int64, __int64))v11)(v12, -3LL)) )
      {
        DeviceCaps = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v9);
        v14 = DeviceCaps;
      }
      else
      {
        DC = GetDC(0LL);
        v22 = DC;
        if ( DC )
        {
          DeviceCaps = GetDeviceCaps(DC, 88);
          v14 = GetDeviceCaps(v22, 90);
          ReleaseDC(0LL, v22);
        }
        else
        {
          v14 = 96;
          DeviceCaps = 96;
        }
      }
      v15 = MulDiv(v10 + 12, DeviceCaps, 96);
      v16 = MulDiv(v10 + 13, v14, 96);
      v17 = *((_DWORD *)this + 20);
      piVal = 0;
      a2->left = v15 + v17;
      a2->top = *((_DWORD *)this + 21) + v16;
      ThemePartSize = GetThemeMetric(*((HTHEME *)this + 22), 0LL, 0, 0, 2417, &piVal);
      if ( ThemePartSize >= 0 )
      {
        cy = psz.cy;
        v19 = piVal <= psz.cy;
        a2->right = pContentRect.right + a2->left - pContentRect.left;
        if ( !v19 )
          cy = piVal;
        a2->bottom = a2->top + cy;
      }
    }
  }
  return (unsigned int)ThemePartSize;
}
