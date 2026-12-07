/*
 * XREFs of ?CreateInstance@CUndoManager@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUndoManager::CreateInstance(
        CUndoManager *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( a2 )
  {
    return -2147221232;
  }
  if ( *((_QWORD *)this + 24) )
  {
    return -2147467259;
  }
  return QISearch((char *)this - 8, &`CUndoManager::QueryInterface'::`2'::qit, a3, a4);
}
