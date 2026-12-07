/*
 * XREFs of ?OPMProcessTerminating@@YAXPEAX@Z
 * Callers:
 *     GdiProcessCallout
 * Callees:
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

void __fastcall OPMProcessTerminating(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi

  v5 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 3648LL);
  OPM::CMutex::Lock((void **)(v5 + 56));
  OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandlesOwnedByProcess(v5 + 24, a1, (void **)(v5 + 48));
  OPM::CMutex::Unlock((_KMUTANT **)(v5 + 56));
}
