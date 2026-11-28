/*
 * XREFs of ?_DoPreFade@CFadeTask@@AEAAXXZ @ 0x180571938
 * Callers:
 *     ?_DoFade@CFadeTask@@AEAAXXZ @ 0x180571804 (-_DoFade@CFadeTask@@AEAAXXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18001158C (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?BlendLayeredWindow@@YAHPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@12E@Z @ 0x1805715D0 (-BlendLayeredWindow@@YAHPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@12E@Z.c)
 */

void __fastcall CFadeTask::_DoPreFade(CFadeTask *this)
{
  HWND Window; // rax
  HDC DC; // rdi
  LONG v4; // edx
  LONG v5; // r8d
  int v6; // ecx
  HDC v7; // rax
  HWND v8; // rcx
  POINT v9; // [rsp+60h] [rbp-28h] BYREF
  struct tagSIZE v10; // [rsp+68h] [rbp-20h] BYREF
  struct tagPOINT v11; // [rsp+70h] [rbp-18h] BYREF

  Window = (HWND)*((_QWORD *)this + 2);
  if ( Window
    || (Window = SHFusionCreateWindowEx(
                   0x800A8u,
                   L"SysFader",
                   L"SysFader",
                   0x80000000,
                   0,
                   0,
                   0,
                   0,
                   0LL,
                   0LL,
                   g_hinst,
                   0LL),
        (*((_QWORD *)this + 2) = Window) != 0LL) )
  {
    DC = GetDC(Window);
    if ( DC )
    {
      v4 = *((_DWORD *)this + 6);
      v5 = *((_DWORD *)this + 7);
      v6 = *((_DWORD *)this + 8);
      v9.x = 0;
      v9.y = 0;
      v10.cx = v6 - v4;
      v7 = (HDC)*((_QWORD *)this + 5);
      v10.cy = *((_DWORD *)this + 9) - v5;
      v8 = (HWND)*((_QWORD *)this + 2);
      v11.x = v4;
      v11.y = v5;
      BlendLayeredWindow(v8, DC, &v11, &v10, v7, &v9, 0xC8u);
      ReleaseDC(*((HWND *)this + 2), DC);
    }
    SetWindowPos(*((HWND *)this + 2), HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x53u);
  }
}
