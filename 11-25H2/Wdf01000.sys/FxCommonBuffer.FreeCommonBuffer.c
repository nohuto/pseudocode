/*
 * XREFs of ?FreeCommonBuffer@FxCommonBuffer@@QEAAXXZ
 * Callers:
 *     ?Dispose@FxCommonBuffer@@UEAAEXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall FxCommonBuffer::FreeCommonBuffer(FxCommonBuffer *this)
{
  if ( this->m_BufferRawVA )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))this->m_DmaEnabler->m_SimplexAdapterInfo.AdapterObject->DmaOperations->FreeCommonBuffer)(
      this->m_DmaEnabler->m_SimplexAdapterInfo.AdapterObject,
      LODWORD(this->m_RawLength),
      (_LARGE_INTEGER)this->m_BufferRawLA.QuadPart);
  }
}
