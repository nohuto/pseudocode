/*
 * XREFs of ?Release@CInputQueue@@UEBAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInputQueue@@UEAAPEAXI@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CInputQueue::Release(CInputQueue *this)
{
  unsigned __int32 v1; // ebx
  CInputQueue *(__fastcall *v3)(CInputQueue *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    v3 = *(CInputQueue *(__fastcall **)(CInputQueue *, char))(*(_QWORD *)this + 56LL);
    if ( v3 == CInputQueue::`scalar deleting destructor' )
    {
      CInputQueue::`scalar deleting destructor'(this, 1);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
