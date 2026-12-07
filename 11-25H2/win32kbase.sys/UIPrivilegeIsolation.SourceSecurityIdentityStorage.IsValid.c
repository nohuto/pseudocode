/*
 * XREFs of ?IsValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA_NXZ
 * Callers:
 *     ?EnsureValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBAXXZ
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall UIPrivilegeIsolation::SourceSecurityIdentityStorage::IsValid(
        UIPrivilegeIsolation::SourceSecurityIdentityStorage *this)
{
  int v1; // r9d
  int v2; // edx
  bool result; // al
  bool v4; // cl

  v1 = *((_DWORD *)this + 4);
  if ( (*((_BYTE *)this + 16) & 3) != 3 || (v1 & 0xFFFFFFF8) != 0 )
  {
    return 0;
  }
  v2 = *((_DWORD *)this + 3);
  if ( (unsigned int)(v2 - 4) > 2 )
  {
    if ( (unsigned int)(v2 - 1) <= 2 )
    {
      return *(_DWORD *)this != -1;
    }
    return 0;
  }
  result = 1;
  v4 = *(_DWORD *)this == -1 && !*((_DWORD *)this + 1) && !*((_DWORD *)this + 2);
  if ( (v1 & 4) != 0 || !v4 )
  {
    return 0;
  }
  return result;
}
