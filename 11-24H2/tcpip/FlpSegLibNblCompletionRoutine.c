/*
 * XREFs of FlpSegLibNblCompletionRoutine @ 0x1401A27A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlpSegLibNblCompletionRoutine(PNET_BUFFER_LIST FragmentNetBufferList)
{
  PNET_BUFFER_LIST Alignment; // rbx
  PNET_BUFFER_LIST v2; // rcx
  ULONG v3; // edx

  if ( FragmentNetBufferList )
  {
    Alignment = FragmentNetBufferList;
    do
    {
      v2 = Alignment;
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      v3 = (ULONG)v2->ProtocolReserved[3];
      v2->Link.Alignment = 0LL;
      NdisFreeFragmentNetBufferList(v2, v3, 0);
    }
    while ( Alignment );
  }
}
