/*
 * XREFs of ?CheckCapability@UIPrivilegeIsolation@@YAJPEBG@Z
 * Callers:
 *     NtSetCursorInputSpace
 *     NtSetShellCursorState
 *     NtUserSetDesktopVisualInputSink
 *     NtUserSetSystemContentRects
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall UIPrivilegeIsolation::CheckCapability(PCWSTR SourceString, const unsigned __int16 *a2)
{
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN HasCapability; // [rsp+48h] [rbp+10h] BYREF

  HasCapability = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  result = RtlCapabilityCheck(0LL, &DestinationString, &HasCapability);
  if ( result >= 0 && !HasCapability )
  {
    return STATUS_ACCESS_DENIED;
  }
  return result;
}
