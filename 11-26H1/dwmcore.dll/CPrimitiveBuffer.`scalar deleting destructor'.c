/*
 * XREFs of ??_GCPrimitiveBuffer@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCPrimitiveBuffer@@U?$default_delete@VCPrimitiveBuffer@@@std@@@std@@QEAA@XZ
 *     ??1CPrimitiveGroupDrawListGenerator@@EEAA@XZ
 *     ?Create@CPrimitiveGroupDrawListGenerator@@SAJPEAUID2D1PrivateCompositorBuffer@@0AEBV?$span@PEAVIBitmapResource@@$0?0@gsl@@1AEBV?$span@PEAVCPrimitiveColor@@$0?0@4@PEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CPrimitiveBuffer::`scalar deleting destructor'(void **this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *this;
  if ( *this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
  operator delete(this);
  return this;
}
