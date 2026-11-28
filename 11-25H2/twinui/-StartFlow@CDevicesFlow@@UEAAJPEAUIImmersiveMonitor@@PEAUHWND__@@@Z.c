/*
 * XREFs of ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1802F6850
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800BE740 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1802F6B40 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1802F7080 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::StartFlow(CDevicesFlow *this, struct IImmersiveMonitor *a2, HWND a3)
{
  int v6; // ecx
  HWND Ancestor; // rax

  v6 = CDevicesFlow::_InitializeDevicesFlow(this);
  *((_BYTE *)this + 321) = v6 >= 0;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)this + 41, (__int64)a2);
    *((_QWORD *)this + 33) = a3;
    Ancestor = GetAncestor(a3, 2u);
    *((_QWORD *)this + 34) = Ancestor;
    if ( !Ancestor )
      *((_QWORD *)this + 34) = *((_QWORD *)this + 33);
    return (unsigned int)CDevicesFlow::_CreateAndInitializeUIPage(this);
  }
  return (unsigned int)v6;
}
