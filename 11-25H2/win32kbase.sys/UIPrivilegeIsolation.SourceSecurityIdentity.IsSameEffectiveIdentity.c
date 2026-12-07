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
  int v2; // eax
  char v3; // r8
  int v4; // r9d

  v2 = *((_DWORD *)this + 4);
  v3 = 0;
  if ( !v2 )
  {
    return 0;
  }
  v4 = *((_DWORD *)a2 + 4);
  if ( !v4 || (unsigned int)(v2 - 1) <= 2 != (unsigned int)(v4 - 1) <= 2 )
  {
    return 0;
  }
  if ( (unsigned int)(v2 - 1) > 2 )
  {
    return 1;
  }
  if ( *(_DWORD *)this == *(_DWORD *)a2
    && *((_DWORD *)this + 1) == *((_DWORD *)a2 + 1)
    && *((_DWORD *)this + 2) == *((_DWORD *)a2 + 2) )
  {
    return *((_BYTE *)this + 12) == *((_BYTE *)a2 + 12);
  }
  return v3;
}
