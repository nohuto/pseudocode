/*
 * XREFs of ?GetItem@FxCollectionInternal@@QEAAPEAVFxObject@@K@Z
 * Callers:
 *     ?GetDescriptor@FxCmResList@@QEAAPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@K@Z
 *     imp_WdfIoResourceListGetDescriptor
 *     imp_WdfIoResourceListUpdateDescriptor
 *     imp_WdfIoResourceRequirementsListGetIoResList
 * Callees:
 *     <none>
 */

_LIST_ENTRY *__fastcall FxCollectionInternal::GetItem(FxCollectionInternal *this, unsigned int Index)
{
  int v2; // r8d
  _LIST_ENTRY *p_m_ListHead; // rcx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY **p_Blink; // rax

  if ( Index < this->m_Count )
  {
    v2 = 0;
    p_m_ListHead = &this->m_ListHead;
    Flink = p_m_ListHead->Flink;
    while ( Flink != p_m_ListHead )
    {
      if ( v2 == Index )
      {
        p_Blink = &Flink[-1].Blink;
        if ( !p_Blink )
        {
          return 0LL;
        }
        return *p_Blink;
      }
      Flink = Flink->Flink;
      ++v2;
    }
  }
  return 0LL;
}
