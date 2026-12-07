/*
 * XREFs of ??1CBspPolygonListBuilder@@QEAA@XZ
 * Callers:
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 * Callees:
 *     <none>
 */

void __fastcall CBspPolygonListBuilder::~CBspPolygonListBuilder(CBspPolygonListBuilder *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
