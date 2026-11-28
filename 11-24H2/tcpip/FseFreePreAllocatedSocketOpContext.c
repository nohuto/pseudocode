/*
 * XREFs of FseFreePreAllocatedSocketOpContext @ 0x1401B0ABC
 * Callers:
 *     CleanupListeningSocketContext @ 0x1401B0540 (CleanupListeningSocketContext.c)
 *     CreateListeningSocketContext @ 0x1401B072C (CreateListeningSocketContext.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     FseCleanupSocketOpContext @ 0x1401B0924 (FseCleanupSocketOpContext.c)
 */

void __fastcall FseFreePreAllocatedSocketOpContext(PVOID P)
{
  if ( P )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids, P);
    FseCleanupSocketOpContext((__int64)P);
    ExFreePoolWithTag(P, 0x74537346u);
  }
}
