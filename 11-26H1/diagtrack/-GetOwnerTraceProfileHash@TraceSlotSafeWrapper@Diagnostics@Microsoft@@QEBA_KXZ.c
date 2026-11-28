/*
 * XREFs of ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801ED290
 * Callers:
 *     _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator() @ 0x1801A4AE4 (_Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_3_--_lambda_1_--operator().c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x180279AE0 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StopCustomTrace_::_13_::_lambda_1_::operator() @ 0x18027FFD4 (_Microsoft--Diagnostics--UtcApiManager--StopCustomTrace_--_13_--_lambda_1_--operator().c)
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1802901C0 (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x180292930 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180293690 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180294050 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ @ 0x180294BB0 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ.c)
 *     ?SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z @ 0x1802DA258 (-SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(
        Microsoft::Diagnostics::TraceSlotSafeWrapper *this)
{
  __int64 v2; // rbx
  _Mtx_t v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v4, *((_QWORD *)this + 1));
  v2 = *(_QWORD *)(*(_QWORD *)this + 24LL);
  if ( v5 )
    _Mtx_unlock(v4);
  return v2;
}
