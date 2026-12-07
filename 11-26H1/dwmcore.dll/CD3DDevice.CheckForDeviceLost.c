/*
 * XREFs of ?CheckForDeviceLost@CD3DDevice@@AEAAXXZ
 * Callers:
 *     ?AdvanceFrame@CDeviceManager@@IEAA_NXZ
 * Callees:
 *     ?SimulateDeviceLost@CD3DDevice@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DDevice::CheckForDeviceLost(CD3DDevice *this)
{
  int v2; // eax

  if ( !*((_DWORD *)this + 281) )
  {
    if ( g_simulateDeviceLost )
    {
      CD3DDevice::SimulateDeviceLost(this);
    }
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 68) + 312LL))(*((_QWORD *)this + 68));
    if ( v2 < 0 && !*((_DWORD *)this + 281) )
    {
      *((_DWORD *)this + 281) = v2;
    }
  }
}
