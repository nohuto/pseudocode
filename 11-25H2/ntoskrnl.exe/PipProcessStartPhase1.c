/*
 * XREFs of PipProcessStartPhase1
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     IopUncacheInterfaceInformation
 *     McTemplateK0dz_EtwWriteTransfer
 *     PiDmaGuardProcessPreStart
 *     PnpStartDeviceNode
 *     PpProfileBeginHardwareProfileTransition
 *     PpProfileIncludeInHardwareProfileTransition
 *     PpProfileQueryHardwareProfileChange
 */

__int64 __fastcall PipProcessStartPhase1(ULONG_PTR MaxDataSize, int a2, __int64 a3)
{
  int v3; // edi
  int started; // edi
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  v3 = a3;
  if ( (byte_140EF0313 & 0x20) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      MaxDataSize,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceStart_Start,
      a3,
      1,
      *(const wchar_t **)(MaxDataSize + 48));
  }
  if ( v3 && (*(_DWORD *)(MaxDataSize + 396) & 0x400000) != 0 )
  {
    started = -1073741267;
  }
  else
  {
    IopUncacheInterfaceInformation(*(PDEVICE_OBJECT *)(MaxDataSize + 32), 1);
    if ( !*(_DWORD *)(MaxDataSize + 568)
      || (PpProfileBeginHardwareProfileTransition(0),
          PpProfileIncludeInHardwareProfileTransition(MaxDataSize, 2),
          started = PpProfileQueryHardwareProfileChange(0, 2, &v8, 0LL),
          started >= 0) )
    {
      PiDmaGuardProcessPreStart(MaxDataSize);
      started = PnpStartDeviceNode(MaxDataSize, 0, a2);
    }
  }
  if ( (byte_140EF0313 & 0x20) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      MaxDataSize,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceStart_Stop,
      a3,
      1,
      *(const wchar_t **)(MaxDataSize + 48));
  }
  return (unsigned int)started;
}
