/*
 * XREFs of ?ResetUIPIInfo@UIPrivilegeIsolation@@YAXPEAUtagUIPI_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UIPrivilegeIsolation::ResetUIPIInfo(UIPrivilegeIsolation *this, struct tagUIPI_INFO *a2)
{
  *(_QWORD *)this = 0xFFFFFFFFLL;
  *((_DWORD *)this + 2) = 0;
}
