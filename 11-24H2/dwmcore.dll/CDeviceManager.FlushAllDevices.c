/*
 * XREFs of ?FlushAllDevices@CDeviceManager@@QEAAXXZ
 * Callers:
 *     ?OnPresentComplete@MagnifierCaptureBitsResponse@@UEAAJXZ
 * Callees:
 *     ?Flush@CD3DDevice@@QEAAXXZ
 */

void __fastcall CDeviceManager::FlushAllDevices(CDeviceManager *this)
{
  CD3DDevice **v1; // rdi
  CD3DDevice **i; // rbx

  EnterCriticalSection(&CriticalSection);
  v1 = (CD3DDevice **)xmmword_18044DFD0;
  for ( i = (CD3DDevice **)qword_18044DFC8; i != v1; i += 2 )
  {
    if ( !*((_DWORD *)*i + 278) )
    {
      CD3DDevice::Flush(*i);
    }
  }
  LeaveCriticalSection(&CriticalSection);
}
