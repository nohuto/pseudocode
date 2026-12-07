/*
 * XREFs of ?GetDisplayPortAddress@KernelDriver@@UEBAJPEAU_DXGKARG_GETDPADDRESS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiGetDPAddress@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETDPADDRESS@@@Z
 */

__int64 __fastcall KernelDriver::GetDisplayPortAddress(
        KernelDriver *this,
        struct _DXGKARG_GETDPADDRESS *a2,
        __int64 a3)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 8);
  return ADAPTER_DISPLAY::DdiGetDPAddress(*((ADAPTER_DISPLAY **)this + 3), a2, a3);
}
