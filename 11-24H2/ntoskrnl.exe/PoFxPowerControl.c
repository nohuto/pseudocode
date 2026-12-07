/*
 * XREFs of PoFxPowerControl
 * Callers:
 *     DifPoFxPowerControlWrapper
 * Callees:
 *     PopFxDereferenceDevice
 *     PopFxTryReferenceDevice
 *     PopPluginRequestPowerControl
 */

NTSTATUS PoFxPowerControl(
        POHANDLE Handle,
        LPCGUID PowerControlCode,
        PVOID InBuffer,
        SIZE_T InBufferSize,
        PVOID OutBuffer,
        SIZE_T OutBufferSize,
        PSIZE_T BytesReturned)
{
  NTSTATUS v11; // ebx
  __int64 v12; // rcx

  v11 = PopFxTryReferenceDevice((__int64)Handle, 1);
  if ( v11 >= 0 )
  {
    v11 = STATUS_NOT_SUPPORTED;
    v12 = *((_QWORD *)Handle + 7);
    if ( BytesReturned )
    {
      *BytesReturned = 0LL;
    }
    if ( *(_BYTE *)(v12 + 124) )
    {
      v11 = PopPluginRequestPowerControl(
              *(_QWORD *)(v12 + 32),
              (__int64)PowerControlCode,
              (__int64)InBuffer,
              InBufferSize,
              (__int64)OutBuffer,
              OutBufferSize,
              BytesReturned);
    }
    PopFxDereferenceDevice((__int64)Handle, 1);
  }
  return v11;
}
