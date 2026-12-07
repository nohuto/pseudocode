/*
 * XREFs of NtUserOpenInputDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionOpenInputDesktopEntryPoint
 */

// local variable allocation has failed, the output may be wrong!
HDESK NtUserOpenInputDesktop(ULONG Flags, BOOL Inherit, ACCESS_MASK DesiredAccess)
{
  __int64 v3; // r9

  return (HDESK)ApiSetEditionOpenInputDesktopEntryPoint(
                  *(__int64 *)&Flags,
                  *(__int64 *)&Inherit,
                  *(__int64 *)&DesiredAccess,
                  v3);
}
