/*
 * XREFs of MiDereferenceControlArea
 * Callers:
 *     AlpcpCreateView
 *     KsepSdbMapToMemory
 *     MiDeleteVad
 *     MiFaultGetFileExtents
 *     MiFreeAweView
 *     MiMapImageInSystemSpace
 *     MiMapViewInSystemSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiRefillPurgedExtents
 *     MiUnloadSystemImage
 *     MiUpdateCfgSystemWideBitmapWorker
 *     NtGetNlsSectionPtr
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 */

__int64 __fastcall MiDereferenceControlArea(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rdx

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  --*(_QWORD *)(a1 + 40);
  LOBYTE(v3) = v2;
  --*(_QWORD *)(a1 + 48);
  return MiCheckControlArea(a1, v3);
}
