/*
 * XREFs of ?get_ExperienceId@UwpWindowWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_203093511f95463d7d1c677a7846780f___
 */

__int64 __fastcall UwpWindowWrapperBase::get_ExperienceId(UwpWindowWrapperBase *this, HSTRING *a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  HSTRING *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 34) + 216LL))(*((_QWORD *)this + 34), &SRWLock);
  *(_QWORD *)&v7 = (char *)this - 8;
  *((_QWORD *)&v7 + 1) = &v9;
  CurrentThreadId = GetCurrentThreadId();
  v5 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_203093511f95463d7d1c677a7846780f___(
         v4,
         CurrentThreadId,
         &v7);
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return v5;
}
