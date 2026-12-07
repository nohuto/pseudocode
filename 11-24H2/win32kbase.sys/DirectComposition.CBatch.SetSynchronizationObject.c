/*
 * XREFs of ?SetSynchronizationObject@CBatch@DirectComposition@@QEAAXPEBUSynchronizationObject@2@@Z
 * Callers:
 *     ?SubmitBatch@CApplicationChannel@DirectComposition@@IEAAXPEAVCBatch@2@0_NPEBUSynchronizationObject@2@@Z
 * Callees:
 *     EtwTraceDCompSyncInfoReferenceBatchEvent
 */

void __fastcall DirectComposition::CBatch::SetSynchronizationObject(
        DirectComposition::CBatch *this,
        const struct DirectComposition::SynchronizationObject *a2)
{
  void *v4; // rcx
  __int64 v5; // r8

  v4 = (void *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  *((_QWORD *)this + 10) = a2;
  if ( a2 )
  {
    ObReferenceObjectByPointer(a2, 3u, ExCompositionObjectType, 0);
    EtwTraceDCompSyncInfoReferenceBatchEvent(
      *((_QWORD *)this + 10) + 24LL,
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 10) + 36LL)),
      v5);
    *((_BYTE *)this + 32) |= 0x20u;
  }
  else
  {
    *((_BYTE *)this + 32) &= ~0x20u;
  }
}
