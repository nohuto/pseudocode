/*
 * XREFs of ??_ECDspCpuSharedBuffer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CDspCpuSharedBuffer *__fastcall CDspCpuSharedBuffer::`vector deleting destructor'(CDspCpuSharedBuffer *this, char a2)
{
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
