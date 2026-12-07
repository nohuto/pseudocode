/*
 * XREFs of ?AssignName@WDFDEVICE_INIT@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 * Callers:
 *     imp_WdfDeviceInitAssignName
 * Callees:
 *     ??0FxString@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Assign@FxString@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall WDFDEVICE_INIT::AssignName(
        WDFDEVICE_INIT *this,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        const _UNICODE_STRING *Name,
        unsigned int a4)
{
  FxString *DeviceName; // rax
  FX_POOL **v9; // rax

  DeviceName = this->DeviceName;
  if ( DeviceName )
  {
    return FxString::Assign(DeviceName, Name);
  }
  v9 = FxObjectHandleAlloc2(
         FxDriverGlobals,
         (unsigned __int64)FxDriverGlobals,
         0x78uLL,
         a4,
         0LL,
         0,
         FxObjectTypeExternal);
  if ( v9 )
  {
    FxString::FxString((FxString *)v9, FxDriverGlobals);
    this->DeviceName = DeviceName;
    if ( DeviceName )
    {
      this->Characteristics &= ~0x80u;
      return FxString::Assign(DeviceName, Name);
    }
  }
  else
  {
    this->DeviceName = 0LL;
  }
  WPP_IFR_SF_D(FxDriverGlobals, 2u, 0x12u, 0xAu, WPP_FxDeviceInit_cpp_Traceguids, 0xC000009A);
  return 3221225626LL;
}
