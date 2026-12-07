/*
 * XREFs of ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     ?HandleDirectStartStopDeviceReadRequest@CHidInput@@QEAAXXZ
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RIMApiSetIsRemoteConnection
 *     RIMDirectStartStopDeviceRead
 */

__int64 __fastcall CHidInput::OnDirectStartStopReadNotification(CHidInput *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  char *v7; // rcx
  void **v8; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  void **v12; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v12, "OnDirectStartStopReadNotification", 0LL);
  if ( !(unsigned int)RIMApiSetIsRemoteConnection(v3, v2, v4) )
  {
    v7 = (char *)*((_QWORD *)this + 1);
    if ( v7 != (char *)-1LL )
    {
      RIMDirectStartStopDeviceRead(v7, v5, v6);
    }
  }
  v8 = v12;
  if ( v12 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v8[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v12, v10, v11);
  }
  return 0LL;
}
