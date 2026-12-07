/*
 * XREFs of ?OnAsyncWorkItemNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RIMOnAsyncWorkItemNotification
 */

__int64 __fastcall CBaseInput::OnAsyncWorkItemNotification(char **this)
{
  unsigned int v2; // eax
  void **v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  void **v8; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v8, "OnAsyncWorkItemNotification", 0LL);
  v2 = RIMOnAsyncWorkItemNotification(this[1]);
  v3 = v8;
  v4 = v2;
  if ( v8 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v3[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v8, v6, v7);
  }
  return v4;
}
