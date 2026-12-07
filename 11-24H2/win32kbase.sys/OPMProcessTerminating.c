/*
 * XREFs of ?OPMProcessTerminating@@YAXPEAX@Z
 * Callers:
 *     GdiProcessCallout
 * Callees:
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

void __fastcall OPMProcessTerminating(__int64 a1)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 3648LL);
  OPM::CMutex::Lock((void **)(v2 + 56));
  OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandlesOwnedByProcess(v2 + 24, a1, (void **)(v2 + 48));
  OPM::CMutex::Unlock((_KMUTANT **)(v2 + 56));
}
