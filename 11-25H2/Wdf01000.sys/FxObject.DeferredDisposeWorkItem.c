/*
 * XREFs of ?DeferredDisposeWorkItem@FxObject@@AEAAXXZ
 * Callers:
 *     ?DrainListLocked@FxDisposeList@@AEAAXPEAE@Z
 * Callees:
 *     ?DeletedAndDisposedWorkerLocked@FxObject@@AEAAXEE@Z
 *     ?DisposeChildrenWorker@FxObject@@AEAAEW4FxObjectState@@EE@Z
 *     ?PerformDisposingDisposeChildrenLocked@FxObject@@AEAAEEE@Z
 *     ?ProcessDestroy@FxObject@@AEAAXXZ
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 */

void __fastcall FxObject::DeferredDisposeWorkItem(FxObject *this)
{
  KIRQL v2; // al
  KIRQL v3; // di
  bool v4; // si

  v2 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
  v3 = v2;
  if ( this->m_ObjectState == 5 )
  {
    FxObject::PerformDisposingDisposeChildrenLocked(this, v2, 0);
  }
  else if ( this->m_ObjectState == 6 )
  {
    FxObject::SetObjectStateLocked(this, 9u);
    FxObject::DisposeChildrenWorker(this, 6u, v3, 0);
    FxObject::DeletedAndDisposedWorkerLocked(this, v3, 0);
  }
  else
  {
    v4 = this->m_ObjectState == 11;
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v2);
    if ( v4 )
    {
      FxObject::ProcessDestroy(this);
    }
  }
}
