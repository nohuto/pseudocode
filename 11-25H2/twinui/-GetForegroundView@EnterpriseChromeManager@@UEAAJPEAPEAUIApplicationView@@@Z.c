/*
 * XREFs of ?GetForegroundView@EnterpriseChromeManager@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1801DB360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::GetForegroundView(
        EnterpriseChromeManager *this,
        struct IApplicationView **a2)
{
  HWND ForegroundWindow; // rbp
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, HWND, struct IApplicationView **); // rbx
  struct IApplicationView *v7; // rax
  struct IApplicationView *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    v5 = *((_QWORD *)this + 45);
    v6 = *(int (__fastcall **)(__int64, HWND, struct IApplicationView **))(*(_QWORD *)v5 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
    if ( v6(v5, ForegroundWindow, &v9) >= 0 )
    {
      v7 = v9;
      v9 = 0LL;
      *a2 = v7;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
