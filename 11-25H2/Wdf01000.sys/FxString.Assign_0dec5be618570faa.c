/*
 * XREFs of ?Assign@FxString@@QEAAJPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?_AllocateControlDeviceInit@WDFDEVICE_INIT@@SAPEAU1@PEAVFxDriver@@PEBU_UNICODE_STRING@@@Z
 *     ?AssignName@WDFDEVICE_INIT@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     imp_WdfDeviceInitAssignSDDLString
 *     imp_WdfDeviceRetrieveDeviceInterfaceString
 *     imp_WdfDeviceRetrieveDeviceName
 *     imp_WdfPdoInitAddCompatibleID
 *     imp_WdfPdoInitAddHardwareID
 *     imp_WdfPdoInitAssignContainerID
 *     imp_WdfPdoInitAssignDeviceID
 *     imp_WdfPdoInitAssignInstanceID
 *     imp_WdfRegistryQueryString
 * Callees:
 *     ?FxDuplicateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAU2@@Z
 */

__int64 __fastcall FxString::Assign(FxString *this, const _UNICODE_STRING *UnicodeString)
{
  return FxDuplicateUnicodeString(this->m_Globals, UnicodeString, &this->m_UnicodeString);
}
