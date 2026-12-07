/*
 * XREFs of ??0FxString@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 * Callers:
 *     ?_AllocateControlDeviceInit@WDFDEVICE_INIT@@SAPEAU1@PEAVFxDriver@@PEBU_UNICODE_STRING@@@Z
 *     ?AssignName@WDFDEVICE_INIT@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     imp_WdfDeviceInitAssignSDDLString
 *     imp_WdfPdoInitAddCompatibleID
 *     imp_WdfPdoInitAddHardwareID
 *     imp_WdfPdoInitAssignContainerID
 *     imp_WdfPdoInitAssignDeviceID
 *     imp_WdfPdoInitAssignInstanceID
 *     imp_WdfRegistryQueryMultiString
 *     imp_WdfStringCreate
 * Callees:
 *     ??0FxObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 */

void __fastcall FxString::FxString(FxString *this, _FX_DRIVER_GLOBALS *FxDriverGlobals)
{
  FxObject::FxObject(this, (_FX_DRIVER_GLOBALS *)0x1007, 0x78u, FxDriverGlobals);
  this->__vftable = (FxString_vtbl *)FxString::`vftable';
  RtlInitUnicodeString(&this->m_UnicodeString, 0LL);
  this->m_ObjectFlags |= 0x10u;
}
