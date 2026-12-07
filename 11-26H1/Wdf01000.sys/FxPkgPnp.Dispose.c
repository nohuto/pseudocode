/*
 * XREFs of ?Dispose@FxPkgPnp@@MEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GFxQueryInterface@@QEAAPEAXI@Z
 *     ?AcquireLock@FxWaitLockInternal@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEA_J@Z
 *     ?ReleaseLock@FxWaitLockInternal@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     _guard_dispatch_icall
 *     memset
 */

unsigned __int8 __fastcall FxPkgPnp::Dispose(FxPkgPnp *this, _FX_DRIVER_GLOBALS *a2)
{
  FxWaitLockInternal *p_m_QueryInterfaceLock; // rbx
  _SINGLE_LIST_ENTRY *Next; // rdi
  _FX_DRIVER_GLOBALS *v5; // rdx
  void (__fastcall *InterfaceDereference)(void *); // rax
  FxQueryInterface *v8; // rcx
  bool v9; // zf
  _SINGLE_LIST_ENTRY *v10; // rax

  p_m_QueryInterfaceLock = &this->m_QueryInterfaceLock;
  this->m_InterruptListHead.Blink = &this->m_InterruptListHead;
  this->m_InterruptListHead.Flink = &this->m_InterruptListHead;
  FxWaitLockInternal::AcquireLock(&this->m_QueryInterfaceLock, a2, 0LL);
  Next = this->m_QueryInterfaceHead.Next;
  this->m_QueryInterfaceHead.Next = 0LL;
  FxWaitLockInternal::ReleaseLock(p_m_QueryInterfaceLock, v5);
  while ( Next )
  {
    v8 = (FxQueryInterface *)&Next[-5];
    v9 = BYTE2(Next[1].Next) == 0;
    v10 = Next;
    Next = Next->Next;
    v10->Next = 0LL;
    if ( v9 )
    {
      FxQueryInterface::`scalar deleting destructor'(v8);
    }
  }
  InterfaceDereference = this->m_D3ColdInterface.InterfaceDereference;
  if ( InterfaceDereference )
  {
    InterfaceDereference(this->m_D3ColdInterface.Context);
  }
  memset(&this->m_D3ColdInterface, 0, sizeof(this->m_D3ColdInterface));
  return 1;
}
