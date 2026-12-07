/*
 * XREFs of ?ImmediateSignalGpuFence@CFlipExBuffer@@QEAAJ_K@Z
 * Callers:
 *     ?SignalGpuFence@CFlipExBuffer@@UEAAJ_K_N@Z
 * Callees:
 *     DxgkImmediateSignalSynchronizationObjectByReference
 */

__int64 __fastcall CFlipExBuffer::ImmediateSignalGpuFence(CFlipExBuffer *this, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 45);
  result = 3221225659LL;
  if ( v2 )
  {
    return DxgkImmediateSignalSynchronizationObjectByReference(v2, a2);
  }
  return result;
}
