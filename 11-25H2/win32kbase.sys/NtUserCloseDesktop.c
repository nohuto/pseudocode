/*
 * XREFs of NtUserCloseDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionCloseDesktopEntryPoint
 */

BOOL NtUserCloseDesktop(HDESK DesktopHandle)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9

  return ApiSetEditionCloseDesktopEntryPoint((__int64)DesktopHandle, v1, v2, v3);
}
