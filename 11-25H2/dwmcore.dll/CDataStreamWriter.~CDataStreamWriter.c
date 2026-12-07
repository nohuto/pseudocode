/*
 * XREFs of ??1CDataStreamWriter@@QEAA@XZ
 * Callers:
 *     ??1CRenderData@@MEAA@XZ
 *     ??_GCCommandBatch@@QEAAPEAXI@Z
 *     ?ReleaseCommandBatch@CChannel@@UEAAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?FreeResources@CDataStreamWriter@@IEAAXXZ
 */

void __fastcall CDataStreamWriter::~CDataStreamWriter(void **this)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rbx
  void *v4; // rcx

  CDataStreamWriter::FreeResources(this);
  v2 = (_QWORD **)(this + 2);
  v3 = *v2;
  while ( v3 != v2 )
  {
    v4 = v3;
    v3 = (_QWORD *)*v3;
    operator delete(v4);
  }
}
