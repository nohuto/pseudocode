/*
 * XREFs of ??1OperationTileHeaderPart@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall OperationTileHeaderPart::~OperationTileHeaderPart(void **this)
{
  CZeroInitNew::operator delete(this[1]);
}
