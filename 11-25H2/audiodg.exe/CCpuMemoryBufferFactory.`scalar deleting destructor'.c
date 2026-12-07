/*
 * XREFs of ??_GCCpuMemoryBufferFactory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCpuMemoryBufferFactory@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CCpuMemoryBufferFactory::`scalar deleting destructor'(void **this, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  CCpuMemoryBufferFactory::~CCpuMemoryBufferFactory(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
