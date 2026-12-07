/*
 * XREFs of ?UpdatePendingFlipValues@CFlipExBuffer@@QEAAX_K0@Z
 * Callers:
 *     NtNotifyPresentToCompositionSurface
 * Callees:
 *     <none>
 */

void __fastcall CFlipExBuffer::UpdatePendingFlipValues(CFlipExBuffer *this, __int64 a2, __int64 a3)
{
  if ( a2 )
  {
    *((_QWORD *)this + 46) = a2;
  }
  if ( a3 )
  {
    ++*((_DWORD *)this + 88);
  }
}
