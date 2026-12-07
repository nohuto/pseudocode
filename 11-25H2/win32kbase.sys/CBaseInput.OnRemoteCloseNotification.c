/*
 * XREFs of ?OnRemoteCloseNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RIMDirectPnpRemoveDevicesOfType
 *     RimInputTypeToDeviceInputType
 */

__int64 __fastcall CBaseInput::OnRemoteCloseNotification(CBaseInput *this)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  void **v4; // rbx
  unsigned int v5; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  void **v9; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v9, "OnRemoteCloseNotification", 0LL);
  v2 = RimInputTypeToDeviceInputType(*((_DWORD *)this + 36));
  v3 = RIMDirectPnpRemoveDevicesOfType(*((char **)this + 1), v2);
  v4 = v9;
  v5 = v3;
  if ( v9 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v4[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v9, v7, v8);
  }
  return v5;
}
