/*
 * XREFs of ??1CollectedConflictTelemetry@@QEAA@XZ @ 0x1803B378C
 * Callers:
 *     ??1ConflictInterruptElement@@UEAA@XZ @ 0x1803B37E0 (--1ConflictInterruptElement@@UEAA@XZ.c)
 * Callees:
 *     ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ @ 0x18049D9C0 (-SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ.c)
 */

void __fastcall CollectedConflictTelemetry::~CollectedConflictTelemetry(CollectedConflictTelemetry *this)
{
  CollectedConflictTelemetry::SaveCollectedConflictTelemetry(this);
  CZeroInitNew::operator delete(*(void **)this);
}
