/*
 * XREFs of ?Delete@CInterceptWindowProp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?RemoveEntry@CInterceptWindowProp@@AEAAXPEAUSystemOperationActionData@1@@Z
 */

void __fastcall CInterceptWindowProp::Delete(CMonitorTopology **this)
{
  struct CInterceptWindowProp::SystemOperationActionData ****i; // rdi
  CMonitorTopology *v3; // rcx

  for ( i = (struct CInterceptWindowProp::SystemOperationActionData ****)(this + 4);
        *i != (struct CInterceptWindowProp::SystemOperationActionData ***)i;
        CInterceptWindowProp::RemoveEntry((CInterceptWindowProp *)this, *i) )
  {
    ;
  }
  v3 = this[8];
  if ( v3 )
  {
    CMonitorTopology::Release(v3);
    this[8] = 0LL;
  }
  Win32FreePool(this);
}
