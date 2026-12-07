/*
 * XREFs of ?GetCpuRelativeAddress@CDspCpuSharedBuffer@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CDspCpuSharedBuffer::GetCpuRelativeAddress(CDspCpuSharedBuffer *this)
{
  return *((_QWORD *)this + 2);
}
