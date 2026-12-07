/*
 * XREFs of ?DeleteSymbolicLinkOverload@FxPkgPdo@@EEAAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteSymbolicLink@FxDevice@@QEAAXXZ
 *     ?IsDeviceReportedMissing@FxDeviceDescriptionEntry@@QEAAEXZ
 *     Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall FxPkgPdo::DeleteSymbolicLinkOverload(
        FxPkgPdo *this,
        __int64 GracefulRemove,
        __int64 a3,
        unsigned __int64 a4)
{
  if ( !(_BYTE)GracefulRemove
    && (!(unsigned int)Feature_Wdf_61976647__private_IsEnabledDeviceUsageNoInline((__int64)this, GracefulRemove, a3, a4)
     || this->m_Description)
    && FxDeviceDescriptionEntry::IsDeviceReportedMissing(this->m_Description) )
  {
    FxDevice::DeleteSymbolicLink(this->m_Device);
  }
}
