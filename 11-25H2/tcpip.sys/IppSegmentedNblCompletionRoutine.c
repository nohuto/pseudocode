/*
 * XREFs of IppSegmentedNblCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList
 */

void __fastcall IppSegmentedNblCompletionRoutine(PNET_BUFFER_LIST FragmentNetBufferList)
{
  PNET_BUFFER_LIST Alignment; // rsi
  PNET_BUFFER_LIST v2; // rdi
  ULONG v3; // ebx

  if ( FragmentNetBufferList )
  {
    Alignment = FragmentNetBufferList;
    do
    {
      v2 = Alignment;
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      v2->Link.Alignment = 0LL;
      v3 = (ULONG)v2->ProtocolReserved[3];
      NetioRestoreNetBufferList(v2);
      NdisFreeFragmentNetBufferList(v2, v3, 0);
    }
    while ( Alignment );
  }
}
