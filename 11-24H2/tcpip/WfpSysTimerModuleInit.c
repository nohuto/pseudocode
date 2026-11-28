/*
 * XREFs of WfpSysTimerModuleInit @ 0x140174D0C
 * Callers:
 *     WfpInitializeTimerManager @ 0x140174A2C (WfpInitializeTimerManager.c)
 * Callees:
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpSysTimerModuleInit(PVOID Object, struct _NPAGED_LOOKASIDE_LIST *a2)
{
  memset(a2, 0, 0xC0uLL);
  ExInitializeNPagedLookasideList(a2, 0LL, 0LL, 0x200u, 0x10uLL, 0x69546657u, 0);
  *(_QWORD *)&a2[1].L.Depth = Object;
  a2[1].L.ListHead.Alignment = 0LL;
  *((_DWORD *)&a2[1].L.SingleListHead + 2) = 0;
  if ( Object )
    ObfReferenceObject(Object);
  return 0LL;
}
