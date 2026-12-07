/*
 * XREFs of ?Write@CDecodeStream@@UEAAJPEBXKPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDecodeStream::Write(CDecodeStream *this, const void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, const void *, _QWORD, unsigned int *))(**((_QWORD **)this + 1) + 32LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  }
  return result;
}
