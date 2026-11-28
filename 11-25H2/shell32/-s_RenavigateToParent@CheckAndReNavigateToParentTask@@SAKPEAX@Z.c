/*
 * XREFs of ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x18054C750
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180023574 (-SHCoInitialize@@YAJXZ.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18013EFF0 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x18054BD58 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CheckAndReNavigateToParentTask::s_RenavigateToParent(CheckAndReNavigateToParentTask *this)
{
  HRESULT v2; // edi

  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    CheckAndReNavigateToParentTask::_RenavigateToParent(this);
    if ( !v2 )
      CoUninitialize();
  }
  if ( this )
    CheckAndReNavigateToParentTask::`scalar deleting destructor'(this);
  return 0LL;
}
