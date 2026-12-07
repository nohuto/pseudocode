/*
 * XREFs of ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDecodeStream::Seek(
        CDecodeStream *this,
        union _LARGE_INTEGER a2,
        unsigned int a3,
        union _ULARGE_INTEGER *a4)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER, _QWORD, union _ULARGE_INTEGER *))(**((_QWORD **)this + 1) + 40LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  }
  return result;
}
