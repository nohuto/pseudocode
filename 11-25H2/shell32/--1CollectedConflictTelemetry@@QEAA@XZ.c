/*
 * XREFs of ??1CollectedConflictTelemetry@@QEAA@XZ @ 0x1803BB62C
 * Callers:
 *     ??1ConflictInterruptElement@@UEAA@XZ @ 0x1803BB680 (--1ConflictInterruptElement@@UEAA@XZ.c)
 * Callees:
 *     ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ @ 0x1804A9010 (-SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ.c)
 */

void __fastcall CollectedConflictTelemetry::~CollectedConflictTelemetry(CollectedConflictTelemetry *this)
{
  CollectedConflictTelemetry::SaveCollectedConflictTelemetry(this);
  CZeroInitNew::operator delete(*(void **)this);
}
