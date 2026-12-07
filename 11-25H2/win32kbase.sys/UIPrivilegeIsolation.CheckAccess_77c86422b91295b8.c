/*
 * XREFs of ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBVSourceSecurityIdentity@1@AEBUUIPIAccessor@@@Z
 * Callers:
 *     _anonymous_namespace_::ValidateUIPI
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 */

bool __fastcall UIPrivilegeIsolation::CheckAccess(
        UIPrivilegeIsolation *this,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a2,
        const struct UIPIAccessor *a3)
{
  int v3; // r8d
  bool v4; // zf

  v3 = *((_DWORD *)this + 4);
  if ( (unsigned int)(v3 - 1) <= 2 )
  {
    v4 = UIPrivilegeIsolation::CheckAccess((__int64)this, (__int64)a2, 0) == 0;
  }
  else
  {
    v4 = v3 == 0;
  }
  return !v4;
}
