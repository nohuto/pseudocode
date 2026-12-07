/*
 * XREFs of ?InjectorCanAccessReceiver@HOOKMSGSTRUCT@@QEBA_NPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 */

char __fastcall HOOKMSGSTRUCT::InjectorCanAccessReceiver(HOOKMSGSTRUCT *this, const struct tagPROCESSINFO *a2)
{
  _DWORD *v2; // rcx

  v2 = (_DWORD *)((char *)this + 32);
  if ( *v2 == -1 )
  {
    return 1;
  }
  else
  {
    return UIPrivilegeIsolation::CheckAccess((__int64)v2, ((unsigned __int64)a2 + 296) & -(__int64)(a2 != 0LL), 0);
  }
}
