/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z
 * Callees:
 *     ??1StoredFailureInfo@wil@@QEAA@XZ
 *     _o___std_exception_destroy_0
 */

void __fastcall wil::ResultException::~ResultException(wil::ResultException *this)
{
  volatile signed __int32 *v2; // rcx
  void *v3; // rbx
  HANDLE ProcessHeap; // rax

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = (void *)*((_QWORD *)this + 24);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
    }
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
  }
  wil::StoredFailureInfo::~StoredFailureInfo((wil::ResultException *)((char *)this + 24));
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
}
