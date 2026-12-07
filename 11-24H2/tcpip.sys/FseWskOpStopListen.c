/*
 * XREFs of FseWskOpStopListen
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline
 *     FseFreeSocketOpContext
 *     FseWskEnqueueOp
 *     WPP_SF_qq
 */

void __fastcall FseWskOpStopListen(_SLIST_ENTRY *P)
{
  _SLIST_ENTRY *Next; // rbx
  KIRQL v3; // bp

  Next = P[2].Next;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids, &Next[2], P);
  }
  *((_BYTE *)&Next[2].Next + 9) = 1;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3, v3);
  if ( Next[2].Next )
  {
    FseWskEnqueueOp(P, (__int64)FseWskOpCloseListeningSocket);
  }
  else if ( (unsigned int)Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline() )
  {
    KeSetEvent((PRKEVENT)(&Next[3].Next + 1), 0, 0);
    FseFreeSocketOpContext(P);
  }
  else
  {
    FseFreeSocketOpContext(P);
    KeSetEvent((PRKEVENT)(&Next[3].Next + 1), 0, 0);
  }
}
