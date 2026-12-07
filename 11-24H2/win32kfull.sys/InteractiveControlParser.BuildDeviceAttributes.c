/*
 * XREFs of ?BuildDeviceAttributes@InteractiveControlParser@@CAJPEAU_INTERACTIVECTRL_CAPABILITIES@@PEAVInteractiveControlDevice@@@Z
 * Callers:
 *     ?BuildDeviceCapabilities@InteractiveControlParser@@SAJPEAU_HIDP_PREPARSED_DATA@@PEAVInteractiveControlDevice@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?BuildDeviceShapeDescriptor@InteractiveControlParser@@CAJPEAVInteractiveControlDevice@@@Z
 *     ?FindDigitizerForDevice@InteractiveControlParser@@CAJPEAVInteractiveControlDevice@@@Z
 */

__int64 __fastcall InteractiveControlParser::BuildDeviceAttributes(
        struct _INTERACTIVECTRL_CAPABILITIES *a1,
        struct InteractiveControlDevice *a2)
{
  int v4; // eax
  int DigitizerForDevice; // ecx
  const size_t *v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = InteractiveControlParser::BuildDeviceShapeDescriptor(a2);
  DigitizerForDevice = 0;
  if ( v4 >= 0 )
  {
    DigitizerForDevice = v4;
  }
  if ( *((_DWORD *)a1 + 18) )
  {
    DigitizerForDevice = InteractiveControlParser::FindDigitizerForDevice(a2);
    if ( DigitizerForDevice < 0 )
    {
      if ( (unsigned int)dword_1403BECD0 > 3 )
      {
        v7 = (const size_t *)"Failed to find digitizer during initialization.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          (__int64)&dword_1403BECD0,
          byte_14038D0CA,
          0LL,
          0LL,
          &v7);
      }
      return 0;
    }
  }
  return (unsigned int)DigitizerForDevice;
}
