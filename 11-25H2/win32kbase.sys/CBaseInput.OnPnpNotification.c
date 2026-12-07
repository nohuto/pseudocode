/*
 * XREFs of ?OnPnpNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 *     ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RIMOnPnpNotification
 */

__int64 __fastcall CBaseInput::OnPnpNotification(char **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned int v4; // eax
  void **v5; // rbx
  unsigned int v6; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  void **v10; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v10, "OnPnpNotification", 0LL);
  v4 = RIMOnPnpNotification(this[1], v2, v3);
  v5 = v10;
  v6 = v4;
  if ( v10 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v5[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v10, v8, v9);
  }
  return v6;
}
