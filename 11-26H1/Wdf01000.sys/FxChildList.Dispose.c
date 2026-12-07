/*
 * XREFs of ?Dispose@FxChildList@@MEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

unsigned __int8 __fastcall FxChildList::Dispose(FxChildList *this)
{
  if ( this->m_IsAdded )
  {
    this->m_DeviceBase->RemoveChildList(this->m_DeviceBase, this);
  }
  return 1;
}
