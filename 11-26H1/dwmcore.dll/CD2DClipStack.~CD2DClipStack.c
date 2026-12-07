/*
 * XREFs of ??1CD2DClipStack@@QEAA@XZ
 * Callers:
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CScopedClipStack@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CD2DClipStack::~CD2DClipStack(void **this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *this;
  if ( *this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
