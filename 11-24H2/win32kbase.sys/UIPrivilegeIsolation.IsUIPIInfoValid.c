/*
 * XREFs of ?IsUIPIInfoValid@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall UIPrivilegeIsolation::IsUIPIInfoValid(UIPrivilegeIsolation *this, const struct tagUIPI_INFO *a2)
{
  return *(_DWORD *)this != -1;
}
