/*
 * XREFs of ?CallCleanupCallbacks@FxObject@@AEAAXXZ
 * Callers:
 *     ?CallCleanup@FxObject@@QEAAXXZ
 *     ?DeleteObject@FxObject@@UEAAXXZ
 *     ?Dispose@FxIoTarget@@MEAAEXZ
 *     ?Dispose@FxRequestBase@@MEAAEXZ
 *     ?DisposeChildrenWorker@FxObject@@AEAAEW4FxObjectState@@EE@Z
 *     ?PerformDisposingDisposeChildrenLocked@FxObject@@AEAAEEE@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall FxObject::CallCleanupCallbacks(FxObject *this)
{
  unsigned __int64 v2; // rsi
  char *i; // rbx
  void (__fastcall *v4)(unsigned __int64); // rax

  if ( (this->m_ObjectFlags & 8) != 0 )
  {
    v2 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( this->m_ObjectSize )
    {
      for ( i = (char *)this + this->m_ObjectSize; i; i = (char *)*((_QWORD *)i + 1) )
      {
        v4 = (void (__fastcall *)(unsigned __int64))*((_QWORD *)i + 2);
        if ( v4 )
        {
          v4(v2);
          *((_QWORD *)i + 2) = 0LL;
        }
      }
    }
    this->m_ObjectFlags &= ~0x400u;
  }
}
