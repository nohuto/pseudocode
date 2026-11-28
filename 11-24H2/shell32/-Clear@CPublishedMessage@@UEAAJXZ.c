/*
 * XREFs of ?Clear@CPublishedMessage@@UEAAJXZ @ 0x18048E8A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x18003977C (DPA_EnumCallback.c)
 *     DPA_DeleteAllPtrs @ 0x18011E848 (DPA_DeleteAllPtrs.c)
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
