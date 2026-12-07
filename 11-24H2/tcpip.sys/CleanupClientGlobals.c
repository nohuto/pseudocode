/*
 * XREFs of CleanupClientGlobals
 * Callers:
 *     PtClientUninitialize
 *     PtSocketClientInitialize
 * Callees:
 *     FseDereference
 *     FseWskStopWorkQueue
 */

void CleanupClientGlobals()
{
  PVOID v0; // rcx
  PVOID v1; // rcx

  FseDereference(*((_QWORD *)gPtClientGlobals + 14) + 88LL);
  v0 = gPtClientGlobals;
  *((_QWORD *)gPtClientGlobals + 14) = 0LL;
  FseWskStopWorkQueue((__int64)v0 + 48);
  FseDereference(*((_QWORD *)gPtClientGlobals + 15) + 8LL);
  FseDereference(*((_QWORD *)gPtClientGlobals + 15) + 8LL);
  v1 = gPtClientGlobals;
  *((_QWORD *)gPtClientGlobals + 15) = 0LL;
  ExFreePoolWithTag(v1, 'lGsF');
}
