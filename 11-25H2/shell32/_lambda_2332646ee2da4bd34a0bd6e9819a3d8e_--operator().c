/*
 * XREFs of _lambda_2332646ee2da4bd34a0bd6e9819a3d8e_::operator() @ 0x180146620
 * Callers:
 *     CCLambdaAdapter_int_(__cdecl_)(HDC_____unsigned_short___int_tagRECT___unsigned_int___int64)_6_::Adapt__lambda_2332646ee2da4bd34a0bd6e9819a3d8e___ @ 0x1801465F0 (CCLambdaAdapter_int_(__cdecl_)(HDC_____unsigned_short___int_tagRECT___unsigned_int___int64)_6_--.c)
 * Callees:
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x18014684C (-ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x180225A5C (-ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall lambda_2332646ee2da4bd34a0bd6e9819a3d8e_::operator()(
        int **a1,
        HDC a2,
        WCHAR *a3,
        int a4,
        tagRECT *lprc,
        UINT format)
{
  HGDIOBJ CurrentObject; // rdi
  int v11; // ecx
  unsigned int *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  LOGFONTW *v16; // rcx
  LONG v17; // r10d
  HFONT FontIndirectW; // rax
  HFONT v19; // rbx
  HGDIOBJ v20; // rdi
  HWND v22; // rdi
  unsigned int v23; // ebp
  DPI_AWARENESS_CONTEXT WindowDpiAwarenessContext; // rax
  UINT DpiForWindow; // eax
  _DWORD pv[24]; // [rsp+30h] [rbp-A8h] BYREF

  CurrentObject = GetCurrentObject(a2, 6u);
  if ( !CurrentObject )
    return 1LL;
  memset_0(pv, 0, 0x5CuLL);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
    return 1LL;
  v11 = **a1;
  if ( v11 == 1 )
  {
    v15 = DPIToPPIHelpers::ScaleByPPI((unsigned int)*a1[2], *(_QWORD *)a1[3], 1LL);
LABEL_8:
    *a1[1] = v15;
    goto LABEL_9;
  }
  if ( !v11 )
  {
    v12 = *(unsigned int **)a1[4];
    if ( v12 )
    {
      v13 = *v12;
      v14 = (unsigned int)*a1[2];
    }
    else
    {
      v22 = *(HWND *)a1[3];
      v23 = *a1[2];
      WindowDpiAwarenessContext = GetWindowDpiAwarenessContext(v22);
      if ( AreDpiAwarenessContextsEqual(WindowDpiAwarenessContext, (DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFCLL) )
        DpiForWindow = GetDpiForWindow(v22);
      else
        DpiForWindow = GetDpiForSystem();
      v13 = DpiForWindow;
      v14 = v23;
    }
    v15 = DPIToPPIHelpers::ScaleBySpecificDPI(v14, v13, 1LL);
    goto LABEL_8;
  }
LABEL_9:
  v16 = (LOGFONTW *)a1[2];
  v17 = *a1[1];
  if ( v17 == v16->lfHeight && v17 == pv[0] )
  {
    DrawTextExW(a2, a3, a4, lprc, format, 0LL);
  }
  else
  {
    v16->lfHeight = v17;
    FontIndirectW = CreateFontIndirectW(v16);
    v19 = FontIndirectW;
    if ( FontIndirectW )
    {
      v20 = SelectObject(a2, FontIndirectW);
      DrawTextExW(a2, a3, a4, lprc, format, 0LL);
      SelectObject(a2, v20);
      DeleteObject(v19);
    }
  }
  return 1LL;
}
