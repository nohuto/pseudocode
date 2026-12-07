/*
 * XREFs of ??_GCCommandBatch@@QEAAPEAXI@Z
 * Callers:
 *     ??1CChannel@@AEAA@XZ
 *     ?Create@CCommandBatch@@SAJIPEAPEAV1@@Z
 * Callees:
 *     ??1CDataStreamWriter@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void **__fastcall CCommandBatch::`scalar deleting destructor'(void **this)
{
  CDataStreamWriter::~CDataStreamWriter(this);
  operator delete(this);
  return this;
}
