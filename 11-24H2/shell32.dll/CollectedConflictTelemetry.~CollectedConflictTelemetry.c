/*
 * XREFs of ??1CollectedConflictTelemetry@@QEAA@XZ
 * Callers:
 *     ??1ConflictInterruptElement@@UEAA@XZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ
 */

void __fastcall CollectedConflictTelemetry::~CollectedConflictTelemetry(CollectedConflictTelemetry *this)
{
  CollectedConflictTelemetry::SaveCollectedConflictTelemetry(this);
  CZeroInitNew::operator delete(*(void **)this);
}
