/*
 * XREFs of ?GetAddress@CCpuMemoryBuffer@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CCpuMemoryBuffer::GetAddress(CCpuMemoryBuffer *this)
{
  return *((_QWORD *)this + 3);
}
