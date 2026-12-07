/*
 * XREFs of ?GetAlignedCpuAddress@CCpuMemoryBuffer@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CCpuMemoryBuffer::GetAlignedCpuAddress(CCpuMemoryBuffer *this)
{
  return *((_QWORD *)this + 4);
}
