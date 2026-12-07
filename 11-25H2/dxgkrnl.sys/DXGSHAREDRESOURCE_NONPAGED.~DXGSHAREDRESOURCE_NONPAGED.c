/*
 * XREFs of ??1DXGSHAREDRESOURCE_NONPAGED@@QEAA@XZ
 * Callers:
 *     ??_GDXGSHAREDRESOURCE_NONPAGED@@QEAAPEAXI@Z
 * Callees:
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 */

void __fastcall DXGSHAREDRESOURCE_NONPAGED::~DXGSHAREDRESOURCE_NONPAGED(DXGSHAREDRESOURCE_NONPAGED *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    CRefCountedBuffer::RefCountedBufferRelease(v1);
  }
}
