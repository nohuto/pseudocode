/*
 * XREFs of NtUserGetThreadDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionGetThreadDesktopEntryPoint
 */

// local variable allocation has failed, the output may be wrong!
HDESK NtUserGetThreadDesktop(ULONG ThreadId)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9

  return (HDESK)ApiSetEditionGetThreadDesktopEntryPoint(*(__int64 *)&ThreadId, v1, v2, v3);
}
