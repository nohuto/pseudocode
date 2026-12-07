/*
 * XREFs of OPMDestroyAllProtectedOutputs
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

void __fastcall OPMDestroyAllProtectedOutputs(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi

  v4 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 3648LL);
  OPM::CMutex::Lock((void **)(v4 + 56));
  OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyAllHandlesFromAdapter(v4 + 24, 0LL, (void **)(v4 + 48));
  OPM::CMutex::Unlock((_KMUTANT **)(v4 + 56));
}
