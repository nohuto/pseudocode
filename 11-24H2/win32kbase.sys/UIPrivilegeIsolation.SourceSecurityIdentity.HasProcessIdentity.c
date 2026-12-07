/*
 * XREFs of ?HasProcessIdentity@SourceSecurityIdentity@UIPrivilegeIsolation@@QEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall UIPrivilegeIsolation::SourceSecurityIdentity::HasProcessIdentity(
        UIPrivilegeIsolation::SourceSecurityIdentity *this)
{
  return (unsigned int)(*((_DWORD *)this + 4) - 1) <= 2;
}
