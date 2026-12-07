/*
 * XREFs of WheaAddErrorSourceDeviceDriverV1
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     WheaAddErrorSourceDeviceDriver
 */

NTSTATUS WheaAddErrorSourceDeviceDriverV1(
        PVOID Context,
        PWHEA_ERROR_SOURCE_CONFIGURATION_DEVICE_DRIVER Configuration,
        ULONG NumBuffersToPreallocate,
        ULONG MaxDataLength)
{
  int Uninitialize_high; // eax
  __int128 v10; // xmm1
  _WHEA_ERROR_SOURCE_CONFIGURATION_DEVICE_DRIVER Configurationa; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&Configurationa, 0, sizeof(Configurationa));
  if ( Configuration->Version != 1 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  Uninitialize_high = HIDWORD(Configuration->Uninitialize);
  v10 = *(_OWORD *)&Configuration->SourceGuid.Data4[4];
  *(_OWORD *)&Configurationa.Version = *(_OWORD *)&Configuration->Version;
  *(WHEA_ERROR_SOURCE_INITIALIZE_DEVICE_DRIVER *)((char *)&Configurationa.Initialize + 4) = *(WHEA_ERROR_SOURCE_INITIALIZE_DEVICE_DRIVER *)((char *)&Configuration->Initialize + 4);
  HIDWORD(Configurationa.Uninitialize) = Uninitialize_high;
  *(_OWORD *)&Configurationa.SourceGuid.Data4[4] = v10;
  Configurationa.MaxSectionDataLength = MaxDataLength;
  Configurationa.CreatorId = (GUID)DEFAULT_DEVICE_DRIVER_CREATOR_GUID;
  Configurationa.MaxSectionsPerReport = 1;
  Configurationa.PartitionId = CPER_EMPTY_GUID;
  Configurationa.Version = 2;
  return WheaAddErrorSourceDeviceDriver(Context, &Configurationa, NumBuffersToPreallocate);
}
