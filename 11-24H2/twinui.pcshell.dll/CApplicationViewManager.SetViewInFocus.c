/*
 * XREFs of ?SetViewInFocus@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::SetViewInFocus(RTL_SRWLOCK *this, struct IApplicationView *a2)
{
  RTL_SRWLOCK *v4; // rbx
  CWin32ApplicationView *Ptr; // rdx
  struct IApplicationView *v6; // rdx
  PVOID v7; // rcx

  v4 = this + 49;
  AcquireSRWLockExclusive(this + 49);
  Ptr = (CWin32ApplicationView *)this[54].Ptr;
  if ( a2 != Ptr || ((__int64)this[55].Ptr & 1) != 0 )
  {
    if ( Ptr && Ptr != a2 )
    {
      CApplicationViewManager::RaiseApplicationViewChanged(this, Ptr, 9u, (__int64)a2);
    }
    v6 = (struct IApplicationView *)this[54].Ptr;
    if ( v6 != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      }
      v7 = this[54].Ptr;
      this[54].Ptr = a2;
      v6 = a2;
      if ( v7 )
      {
        (*(void (__fastcall **)(PVOID, struct IApplicationView *))(*(_QWORD *)v7 + 16LL))(v7, a2);
        v6 = (struct IApplicationView *)this[54].Ptr;
      }
    }
    LODWORD(this[55].Ptr) &= ~1u;
    if ( v6 )
    {
      CApplicationViewManager::RaiseApplicationViewChanged(this, v6, 7u, 0LL);
    }
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return 0LL;
}
