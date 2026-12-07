/*
 * XREFs of ExInitPoolLookasidePointers
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     ExInitializeSystemLookasideList
 */

__int64 ExInitPoolLookasidePointers()
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int v1; // edi
  __int64 PPNxPagedLookasideList; // rbx
  __int64 result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->Number )
  {
    qword_140EFAE08 = (__int64)&ExPoolLookasideListHead;
    qword_140EFAE48 = (__int64)&ExSystemLookasideListHead;
    ExSystemLookasideListHead = (__int64)&ExSystemLookasideListHead;
    ExPoolLookasideListHead = (__int64)&ExPoolLookasideListHead;
    ExInitializeSystemLookasideList(
      (__int64)&ExpScratchBufferLookasideList,
      512,
      1264,
      1717723987,
      32,
      (__int64)&ExSystemLookasideListHead);
  }
  CurrentPrcb->PPLookasideList[8].L = (_GENERAL_LOOKASIDE *)&ExpScratchBufferLookasideList;
  CurrentPrcb->PPLookasideList[8].P = (_GENERAL_LOOKASIDE *)&ExpScratchBufferLookasideList;
  v1 = 16;
  PPNxPagedLookasideList = (__int64)CurrentPrcb->PPNxPagedLookasideList;
  do
  {
    ExInitializeSystemLookasideList(
      PPNxPagedLookasideList + 3072,
      0,
      v1,
      1282371408,
      256,
      (__int64)&ExPoolLookasideListHead);
    ExInitializeSystemLookasideList(PPNxPagedLookasideList, 512, v1, 1282371408, 256, (__int64)&ExPoolLookasideListHead);
    result = ExInitializeSystemLookasideList(
               PPNxPagedLookasideList + 6144,
               1,
               v1,
               1282371408,
               256,
               (__int64)&ExPoolLookasideListHead);
    v1 += 16;
    PPNxPagedLookasideList += 96LL;
  }
  while ( v1 < 0x210 );
  return result;
}
