/*
 * XREFs of ?DereferenceToken@CLayoutSynchronizationInfo@DirectComposition@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceDCompSyncInfoDereferenceTokenEvent
 */

void __fastcall DirectComposition::CLayoutSynchronizationInfo::DereferenceToken(
        DirectComposition::CLayoutSynchronizationInfo *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    EtwTraceDCompSyncInfoDereferenceTokenEvent(v3 + 24, _InterlockedDecrement((volatile signed __int32 *)(v3 + 40)), a3);
  }
}
