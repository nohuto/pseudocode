/*
 * XREFs of ACPIBuildProcessNotifyPepDeleteDevice
 * Callers:
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPIInitResetDeviceExtension
 *     ACPITableNotifyFreeObject
 * Callees:
 *     AcpiNotifyPlExtDeleteDeviceSync
 *     AMLIRemoveNativeObjectsFromNamespace
 */

void __fastcall ACPIBuildProcessNotifyPepDeleteDevice(__int64 a1, char a2)
{
  if ( (*(_DWORD *)(a1 + 1120) & 0x4000000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1120), 0xFFFFFFFFF9FFFFFFuLL);
    AcpiNotifyPlExtDeleteDeviceSync(*(_QWORD *)(a1 + 760), *(_QWORD *)(a1 + 944));
    if ( (*(_QWORD *)(a1 + 8) & 0x80000000000LL) == 0 && (a2 & 1) == 0 )
    {
      AMLIRemoveNativeObjectsFromNamespace(*(__int64 **)(a1 + 760));
    }
  }
}
