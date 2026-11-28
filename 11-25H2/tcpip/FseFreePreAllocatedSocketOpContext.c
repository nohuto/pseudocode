/*
 * XREFs of FseFreePreAllocatedSocketOpContext @ 0x1401B085C
 * Callers:
 *     CleanupListeningSocketContext @ 0x1401B02E0 (CleanupListeningSocketContext.c)
 *     CreateListeningSocketContext @ 0x1401B04CC (CreateListeningSocketContext.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     FseCleanupSocketOpContext @ 0x1401B06C4 (FseCleanupSocketOpContext.c)
 */

void __fastcall FseFreePreAllocatedSocketOpContext(PVOID P)
{
  if ( P )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids, P);
    FseCleanupSocketOpContext((__int64)P);
    ExFreePoolWithTag(P, 0x74537346u);
  }
}
