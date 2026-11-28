/*
 * XREFs of ?Clear@CPublishedMessage@@UEAAJXZ @ 0x18049A010
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x1800682DC (DPA_EnumCallback.c)
 *     DPA_DeleteAllPtrs @ 0x180119538 (DPA_DeleteAllPtrs.c)
 */

__int64 __fastcall CPublishedMessage::Clear(HDPA *this)
{
  struct _DPA *v2; // rcx

  DPA_EnumCallback(this[7], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  v2 = this[7];
  if ( v2 )
    DPA_DeleteAllPtrs(v2);
  return 0LL;
}
