/*
 * XREFs of IsvDisableSynchronizeSupported
 * Callers:
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     bDynamicModeChange
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IsvDisableSynchronizeSupported()
{
  __int64 (*v0)(void); // rax

  v0 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1592LL);
  if ( v0 )
  {
    return v0();
  }
  else
  {
    return 3221225659LL;
  }
}
