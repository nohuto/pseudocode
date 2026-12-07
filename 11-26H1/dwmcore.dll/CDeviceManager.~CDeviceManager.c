/*
 * XREFs of ??1CDeviceManager@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__g_DeviceManager__
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@YAXPEAVDeviceInfo@CDeviceManager@@QEAV12@AEAV?$allocator@VDeviceInfo@CDeviceManager@@@0@@Z
 *     ??1CD2DFactory@@QEAA@XZ
 */

void __fastcall CDeviceManager::~CDeviceManager(CDeviceManager *this)
{
  CD3DDevice **v2; // rcx

  if ( CD3DDevice::s_hCrossAdapterFence )
  {
    CloseHandle(CD3DDevice::s_hCrossAdapterFence);
    CD3DDevice::s_hCrossAdapterFence = 0LL;
  }
  v2 = (CD3DDevice **)*((_QWORD *)this + 7);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CDeviceManager::DeviceInfo>>(v2, *((CD3DDevice ***)this + 8));
    std::_Deallocate<16>(*((void **)this + 7), (*((_QWORD *)this + 9) - *((_QWORD *)this + 7)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CD2DFactory::~CD2DFactory(this);
}
