/*
 * XREFs of ?FlushAllDevices@CDeviceManager@@QEAAXXZ
 * Callers:
 *     ?OnPresentComplete@MagnifierCaptureBitsResponse@@UEAAJXZ
 * Callees:
 *     ?Flush@CD3DDevice@@QEAAXXZ
 */

void __fastcall CDeviceManager::FlushAllDevices(CDeviceManager *this)
{
  CD3DDevice **v1; // rbx
  CD3DDevice **v2; // rdi

  EnterCriticalSection(&CriticalSection);
  v1 = (CD3DDevice **)qword_1803F9988;
  v2 = (CD3DDevice **)xmmword_1803F9990;
  while ( v1 != v2 )
  {
    if ( !*((_DWORD *)*v1 + 281) )
    {
      CD3DDevice::Flush(*v1);
    }
    v1 += 2;
  }
  LeaveCriticalSection(&CriticalSection);
}
