/*
 * XREFs of OPMDestroyAllProtectedOutputs
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

void __fastcall OPMDestroyAllProtectedOutputs(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 3648LL);
  OPM::CMutex::Lock((void **)(v1 + 56));
  OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyAllHandlesFromAdapter(v1 + 24, 0LL, (void **)(v1 + 48));
  OPM::CMutex::Unlock((_KMUTANT **)(v1 + 56));
}
