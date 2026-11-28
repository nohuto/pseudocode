/*
 * XREFs of ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803464F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x180346EE4 (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenUIController::ImageLoaded(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 v4; // rdi
  int updated; // ebp
  __int64 v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // rsi
  __int64 *v9; // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx

  v4 = a2;
  updated = 0;
  v7 = a1 + 104;
  v8 = (_RTL_CRITICAL_SECTION *)(a1 + 136);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 136));
  v9 = (__int64 *)(v7 + 8 * v4);
  if ( !*v9 )
  {
    v10 = **a3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9);
    updated = v10(a3, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, v9);
    if ( updated >= 0 )
      updated = CSplashScreenUIController::_UpdateImage((struct IUnknown *)a1);
  }
  if ( v8 )
    LeaveCriticalSection(v8);
  return (unsigned int)updated;
}
