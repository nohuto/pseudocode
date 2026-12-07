/*
 * XREFs of ?ReferenceToken@CLayoutSynchronizationInfo@DirectComposition@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceDCompSyncInfoReferenceTokenEvent
 */

void __fastcall DirectComposition::CLayoutSynchronizationInfo::ReferenceToken(
        DirectComposition::CLayoutSynchronizationInfo *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    EtwTraceDCompSyncInfoReferenceTokenEvent(v3 + 24, _InterlockedIncrement((volatile signed __int32 *)(v3 + 40)), a3);
  }
}
