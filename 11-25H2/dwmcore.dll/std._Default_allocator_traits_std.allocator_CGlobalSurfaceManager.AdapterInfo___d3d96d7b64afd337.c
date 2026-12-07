/*
 * XREFs of ??$construct@VAdapterInfo@CGlobalSurfaceManager@@AEAU_LUID@@@?$_Default_allocator_traits@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@SAXAEAV?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@1@QEAVAdapterInfo@CGlobalSurfaceManager@@AEAU_LUID@@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAU_LUID@@@?$vector@VAdapterInfo@CGlobalSurfaceManager@@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@AEAAPEAVAdapterInfo@CGlobalSurfaceManager@@QEAV23@AEAU_LUID@@@Z
 *     ?EnsureAdapterInfo@CGlobalSurfaceManager@@AEAAJXZ
 * Callees:
 *     ?GetExistingDevice@CDeviceManager@@QEBAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?OpenRenderFence@CD3DDevice@@QEBAPEAXXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

void __fastcall std::_Default_allocator_traits<std::allocator<CGlobalSurfaceManager::AdapterInfo>>::construct<CGlobalSurfaceManager::AdapterInfo,_LUID &>(
        CD3DDevice *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rax
  void **v4; // rdi
  CDeviceManager *v6; // rcx
  int ExistingDevice; // eax
  CD3DDevice *v8; // rbx
  HANDLE v9; // rax
  CD3DDevice *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = a1;
  v3 = *a3;
  v4 = (void **)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v10 = 0LL;
  *(_QWORD *)a2 = v3;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v10);
  ExistingDevice = CDeviceManager::GetExistingDevice(v6, *(struct _LUID *)a2, &v10);
  v8 = v10;
  if ( ExistingDevice >= 0 )
  {
    v9 = CD3DDevice::OpenRenderFence(v10);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v4,
      v9);
  }
  if ( v8 )
  {
    CD3DDevice::Release(v8);
  }
}
