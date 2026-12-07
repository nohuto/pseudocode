/*
 * XREFs of EtwSetInformation
 * Callers:
 *     BapdRegisterEtwProvider
 *     BapdWriteEtwEvents
 *     HvlpEtwRegister
 *     PopDiagInitialize
 *     PsDispatchIumService
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 * Callees:
 *     EtwpSetProviderTraitsKm
 *     EtwpTrackProviderBinaryKm
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall EtwSetInformation(
        REGHANDLE RegHandle,
        EVENT_INFO_CLASS InformationClass,
        PVOID EventInformation,
        ULONG InformationLength)
{
  NTSTATUS v4; // r10d

  v4 = 0;
  if ( !RegHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  switch ( InformationClass )
  {
    case EventProviderBinaryTrackInfo:
      goto LABEL_18;
    case EventProviderSetTraits:
      if ( EventInformation && InformationLength - 3 <= 0x7FFC )
      {
        return EtwpSetProviderTraitsKm(RegHandle, EventInformation, InformationLength);
      }
      return STATUS_INVALID_PARAMETER;
    case EventProviderUseDescriptorType:
      if ( EventInformation && InformationLength == 1 )
      {
        if ( *(_BYTE *)EventInformation == 1 )
        {
          _InterlockedOr16((volatile signed __int16 *)(RegHandle + 98), 0x100u);
          return v4;
        }
        if ( !*(_BYTE *)EventInformation )
        {
          _InterlockedAnd16((volatile signed __int16 *)(RegHandle + 98), 0xFEFFu);
          return v4;
        }
      }
      return STATUS_INVALID_PARAMETER;
    case EventProviderSetReserved2:
LABEL_18:
      if ( !EventInformation && !InformationLength )
      {
        return EtwpTrackProviderBinaryKm(
                 RegHandle,
                 *(__int64 *)&InformationClass,
                 InformationClass == EventProviderSetReserved2);
      }
      return STATUS_INVALID_PARAMETER;
  }
  return STATUS_INVALID_DEVICE_REQUEST;
}
