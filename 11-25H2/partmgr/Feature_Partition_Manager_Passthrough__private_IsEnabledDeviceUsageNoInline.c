/*
 * XREFs of Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74
 * Callers:
 *     PmSetDiskAttributes @ 0x14000709C (PmSetDiskAttributes.c)
 *     ?PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400086A0 (-PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000DF40 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     PmIoctlGetSanSettings @ 0x1400208C0 (PmIoctlGetSanSettings.c)
 *     PmIoctlSetDiskAttributes @ 0x140020EA0 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlSetSanSettings @ 0x140021178 (PmIoctlSetSanSettings.c)
 *     PmCollectTelemetry @ 0x14002525C (PmCollectTelemetry.c)
 *     ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x14002C078 (-PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z.c)
 *     DriverEntry @ 0x14002C260 (DriverEntry.c)
 * Callees:
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledFallback @ 0x140006FAC (Feature_Partition_Manager_Passthrough__private_IsEnabledFallback.c)
 */

__int64 Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Partition_Manager_Passthrough__private_featureState & 0x10) != 0 )
    return Feature_Partition_Manager_Passthrough__private_featureState & 1;
  else
    return Feature_Partition_Manager_Passthrough__private_IsEnabledFallback(
             (unsigned int)Feature_Partition_Manager_Passthrough__private_featureState,
             3LL);
}
