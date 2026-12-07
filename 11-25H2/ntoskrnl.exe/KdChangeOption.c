/*
 * XREFs of KdChangeOption
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall KdChangeOption(
        KD_OPTION Option,
        ULONG InBufferBytes,
        PVOID InBuffer,
        ULONG OutBufferBytes,
        PVOID OutBuffer,
        PULONG OutBufferNeeded)
{
  NTSTATUS result; // eax

  if ( KdPitchDebugger )
  {
    return STATUS_DEBUGGER_INACTIVE;
  }
  if ( Option )
  {
    result = STATUS_INVALID_INFO_CLASS;
  }
  else
  {
    if ( InBufferBytes != 1 || OutBufferBytes || OutBuffer )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( KdBlockEnable < 0 )
    {
      return STATUS_ACCESS_DENIED;
    }
    KdBlockEnable = *(_BYTE *)InBuffer;
    result = 0;
  }
  if ( OutBufferNeeded )
  {
    *OutBufferNeeded = 0;
  }
  return result;
}
