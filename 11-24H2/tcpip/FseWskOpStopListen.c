/*
 * XREFs of FseWskOpStopListen @ 0x1401AEB60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_qq @ 0x140160CAC (WPP_SF_qq.c)
 *     Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline @ 0x1401AE4C4 (Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline.c)
 *     FseFreeSocketOpContext @ 0x1401B0B24 (FseFreeSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1401B0E38 (FseWskEnqueueOp.c)
 */

LONG __fastcall FseWskOpStopListen(_SLIST_ENTRY *P)
{
  _SLIST_ENTRY *Next; // rbx
  KIRQL v3; // bp

  Next = P[2].Next;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids,
      &Next[2],
      P);
  *((_BYTE *)&Next[2].Next + 9) = 1;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3, v3);
  if ( Next[2].Next )
    return FseWskEnqueueOp(P);
  if ( (unsigned int)Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline() )
  {
    KeSetEvent((PRKEVENT)(&Next[3].Next + 1), 0, 0);
    return FseFreeSocketOpContext(P);
  }
  else
  {
    FseFreeSocketOpContext(P);
    return KeSetEvent((PRKEVENT)(&Next[3].Next + 1), 0, 0);
  }
}
