/*
 * XREFs of ??4?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAVVirtualDesktopGestureWindow@@@Z
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@IEAAJPEA_NIUtagRECT@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>::InternalAddRef(&v6);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v4 + 16) + 16LL))(v4 + 16);
    }
  }
  return a1;
}
