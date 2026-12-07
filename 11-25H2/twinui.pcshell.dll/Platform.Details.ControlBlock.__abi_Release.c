/*
 * XREFs of ?__abi_Release@ControlBlock@Details@Platform@@UEAAKXZ
 * Callers:
 *     ?ReleaseControlBlock@__abi_FTMWeakRefData@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall Platform::Details::ControlBlock::__abi_Release(Platform::Details::ControlBlock *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    if ( *((_BYTE *)this + 25) )
    {
      Platform::Details::Heap::AlignedFree(this);
    }
    else
    {
      Platform::Details::Heap::Free((__int64)this);
    }
  }
  return v1;
}
