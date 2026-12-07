/*
 * XREFs of ??_ECCpuMemoryBuffer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCpuMemoryBuffer@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCpuMemoryBuffer *__fastcall CCpuMemoryBuffer::`vector deleting destructor'(
        CCpuMemoryBuffer *this,
        volatile int *a2,
        __int64 a3)
{
  char v3; // bl

  v3 = (char)a2;
  CCpuMemoryBuffer::~CCpuMemoryBuffer(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
