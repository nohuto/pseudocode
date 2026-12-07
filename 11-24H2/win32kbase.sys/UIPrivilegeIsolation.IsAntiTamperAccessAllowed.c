/*
 * XREFs of ?IsAntiTamperAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0@Z
 * Callers:
 *     ?CanAccessInputTarget@RegularHookDispatchUIPIState@@QEBA_NPEBUtagTHREADINFO@@W4AccessCheckType@1@@Z
 *     ?OwnerCanAccessMouseTarget@LLHookDispatchUIPIState@@QEBA_NPEAUtagTHREADINFO@@W4MouseTargetAccessCheck@1@@Z
 *     CanLowLevelHookOwnerAccessCapture
 * Callees:
 *     <none>
 */

char __fastcall UIPrivilegeIsolation::IsAntiTamperAccessAllowed(
        UIPrivilegeIsolation *this,
        const struct UIPIAccessor *a2,
        const struct UIPIAccessor *a3)
{
  int v3; // r8d
  char result; // al

  v3 = *((_DWORD *)a2 + 2);
  result = 0;
  if ( !v3 || *((_DWORD *)this + 2) == v3 )
  {
    return 1;
  }
  return result;
}
