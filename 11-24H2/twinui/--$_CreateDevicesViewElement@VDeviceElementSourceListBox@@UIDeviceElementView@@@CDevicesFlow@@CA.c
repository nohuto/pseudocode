/*
 * XREFs of ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x1802F5C78
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1802F7DC0 (-_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(_QWORD *a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_0e94ca61_50b3_4acd_8276_1a281f3357f3,
         0LL,
         1u,
         &GUID_4e031460_098d_4d1e_a6e1_58577e81f0c7,
         &ppv);
  if ( v2 >= 0 )
    v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))ppv)(
           ppv,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
