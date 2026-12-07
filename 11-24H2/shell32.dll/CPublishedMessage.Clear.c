/*
 * XREFs of ?Clear@CPublishedMessage@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeleteAllPtrs
 *     DPA_EnumCallback
 */

__int64 __fastcall CPublishedMessage::Clear(HDPA *this)
{
  struct _DPA *v2; // rcx

  DPA_EnumCallback(this[7], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  v2 = this[7];
  if ( v2 )
  {
    DPA_DeleteAllPtrs(v2);
  }
  return 0LL;
}
