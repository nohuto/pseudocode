/*
 * XREFs of _PnpObjectRaisePropertyChangeEvent
 * Callers:
 *     _CmAddPanelDeviceWorker
 *     _CmRaisePropertyChangeEvent
 *     _CmRemoveDeviceFromContainerWorker
 *     _CmRemovePanelDeviceWorker
 *     _CmSetDeviceMappedProperty
 *     _CmSetInstallerClassMappedProperty
 *     _CmSetInterfaceClassMappedProperty
 *     _PnpSetObjectPropertyWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpDeviceRaisePropertyChangeEventWorker
 *     _PnpInstallerClassRaisePropertyChangeEventWorker
 *     _PnpInterfaceClassRaisePropertyChangeEventWorker
 *     _PnpInterfaceRaisePropertyChangeEventWorker
 */

char __fastcall PnpObjectRaisePropertyChangeEvent(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  char result; // al

  if ( *(_QWORD *)(a1 + 496) )
  {
    switch ( a3 )
    {
      case 1:
        return PnpDeviceRaisePropertyChangeEventWorker(
                 a1,
                 a2,
                 a4,
                 a5,
                 a6,
                 *(void (__fastcall **)(__int64, unsigned __int16 *, int, int, __int64))(a1 + 496));
      case 2:
        return PnpInstallerClassRaisePropertyChangeEventWorker(a1, (__int64)a2, a4, a5, a6, *(_QWORD *)(a1 + 496));
      case 3:
        return PnpInterfaceRaisePropertyChangeEventWorker(a1, (__int64)a2, a4, a5, a6, *(_QWORD *)(a1 + 496));
      case 4:
        return PnpInterfaceClassRaisePropertyChangeEventWorker(a1, (__int64)a2, a4, a5, a6, *(_QWORD *)(a1 + 496));
      default:
        return guard_dispatch_icall_no_overrides(a1);
    }
  }
  return result;
}
