/*
 * XREFs of ?GetDspRelativeAddress@CDspCpuSharedBuffer@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CDspCpuSharedBuffer::GetDspRelativeAddress(CDspCpuSharedBuffer *this)
{
  return *((_QWORD *)this + 3);
}
