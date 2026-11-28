/*
 * XREFs of NtfsAllocateSmallMarkUnusedContext @ 0x14026C5E4
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 */

_QWORD *NtfsAllocateSmallMarkUnusedContext()
{
  PVOID v0; // rax
  _QWORD *Entry; // [rsp+20h] [rbp-18h]

  Entry = ExAllocateFromLookasideListEx(&NtfsMarkUnusedContextLookasideList);
  memset(Entry, 0, 0x48uLL);
  v0 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  Entry[4] = v0;
  memset(v0, 0, 0x400uLL);
  *(_DWORD *)Entry[4] = 1024;
  return Entry;
}
