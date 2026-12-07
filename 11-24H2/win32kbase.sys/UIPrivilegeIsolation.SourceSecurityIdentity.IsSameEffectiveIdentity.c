/*
 * XREFs of ?IsSameEffectiveIdentity@SourceSecurityIdentity@UIPrivilegeIsolation@@QEBA_NAEBV12@@Z
 * Callers:
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     <none>
 */

char __fastcall UIPrivilegeIsolation::SourceSecurityIdentity::IsSameEffectiveIdentity(
        UIPrivilegeIsolation::SourceSecurityIdentity *this,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a2)
{
  bool v3; // r9
  char v5; // cl

  v3 = (unsigned int)(*((_DWORD *)this + 4) - 1) <= 2;
  if ( v3 != (unsigned int)(*((_DWORD *)a2 + 4) - 1) <= 2 )
  {
    return 0;
  }
  v5 = 0;
  if ( !v3 )
  {
    return 1;
  }
  if ( *(_DWORD *)this == *(_DWORD *)a2
    && *((_DWORD *)this + 1) == *((_DWORD *)a2 + 1)
    && *((_DWORD *)this + 2) == *((_DWORD *)a2 + 2) )
  {
    return *((_BYTE *)this + 12) == *((_BYTE *)a2 + 12);
  }
  return v5;
}
