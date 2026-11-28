/*
 * XREFs of SHCreateDesktop @ 0x18000F8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x18000F22C (--0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18000F884 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?RegisterDesktopClass@@YAXXZ @ 0x18000FA2C (-RegisterDesktopClass@@YAXXZ.c)
 *     SHFusionCreateWindowEx @ 0x18001158C (SHFusionCreateWindowEx.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 */

CDesktopBrowser *__fastcall SHCreateDesktop(struct IDeskTray *a1)
{
  CDesktopBrowser *v2; // rax
  CDesktopBrowser *v3; // r15
  unsigned __int16 *v4; // rcx
  int v5; // eax
  HINSTANCE v6; // rbp
  int v7; // edi
  int SystemMetrics; // r14d
  int v9; // esi
  int v10; // ebx
  int v11; // eax
  HWND Window; // rax

  v2 = (CDesktopBrowser *)operator new(0x3E0uLL);
  if ( !v2 )
    return 0LL;
  v3 = CDesktopBrowser::CDesktopBrowser(v2, a1);
  if ( v3 )
  {
    OleInitialize(0LL);
    RegisterDesktopClass();
    v5 = IsBiDiLocalizedSystemEx(v4);
    v6 = g_hinst;
    v7 = v5;
    SystemMetrics = GetSystemMetrics(79);
    v9 = GetSystemMetrics(78);
    v10 = GetSystemMetrics(77);
    v11 = GetSystemMetrics(76);
    Window = (HWND)SHFusionCreateWindowEx(
                     v7 != 0 ? 6291584 : 2097280,
                     L"Progman",
                     L"Program Manager",
                     0x82000000,
                     v11,
                     v10,
                     v9,
                     SystemMetrics,
                     0LL,
                     0LL,
                     v6,
                     v3);
    IsWindow(Window);
  }
  return v3;
}
