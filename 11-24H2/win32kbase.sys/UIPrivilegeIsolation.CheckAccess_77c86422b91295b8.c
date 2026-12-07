/*
 * XREFs of ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBVSourceSecurityIdentity@1@AEBUUIPIAccessor@@@Z
 * Callers:
 *     _anonymous_namespace_::ValidateUIPI
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 */

char __fastcall UIPrivilegeIsolation::CheckAccess(
        UIPrivilegeIsolation *this,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a2,
        const struct UIPIAccessor *a3)
{
  if ( (unsigned int)(*((_DWORD *)this + 4) - 1) <= 2 )
  {
    return UIPrivilegeIsolation::CheckAccess((__int64)this, (__int64)a2, 0);
  }
  else
  {
    return 1;
  }
}
