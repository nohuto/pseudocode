/*
 * XREFs of InkProcessorOnPointerMessagePosted
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPointerMessagePosted@InkProcessor@@QEAAXI_K@Z
 */

void __fastcall InkProcessorOnPointerMessagePosted(__int64 a1, __int64 a2)
{
  int v3; // edi
  unsigned __int64 *v4; // rcx

  v3 = a1;
  v4 = *(unsigned __int64 **)(W32GetUserSessionState(a1, a2) + 3272);
  if ( v4 )
  {
    InkProcessor::OnPointerMessagePosted(v4, v3, a2);
  }
}
