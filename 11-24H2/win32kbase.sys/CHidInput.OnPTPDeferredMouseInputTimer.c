/*
 * XREFs of ?OnPTPDeferredMouseInputTimer@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     InitiatePTPMouseProcessing
 */

__int64 __fastcall CHidInput::OnPTPDeferredMouseInputTimer(CHidInput *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  void **v4; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v4, "OnPTPDeferredMouseInputTimer", 0LL);
  InitiatePTPMouseProcessing(v2, v1);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v4);
  return 0LL;
}
