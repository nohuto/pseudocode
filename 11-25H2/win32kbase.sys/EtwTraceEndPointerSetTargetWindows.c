/*
 * XREFs of EtwTraceEndPointerSetTargetWindows
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceEndPointerSetTargetWindows(int a1)
{
  __int64 v1; // rcx
  const EVENT_DESCRIPTOR *v2; // rdx
  NTSTATUS result; // eax

  v1 = (unsigned int)(a1 - 577);
  if ( !(_DWORD)v1 || (_DWORD)v1 == 4 )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x80000) != 0 )
    {
      v2 = (const EVENT_DESCRIPTOR *)&EndPointerUpdateSetTargetWindows;
      return McTemplateK0_EtwWriteTransfer(v1, v2, &W32kControlGuid);
    }
  }
  else if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
  {
    v2 = (const EVENT_DESCRIPTOR *)&EndPointerSetTargetWindows;
    return McTemplateK0_EtwWriteTransfer(v1, v2, &W32kControlGuid);
  }
  return result;
}
