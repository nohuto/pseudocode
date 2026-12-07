/*
 * XREFs of ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

__int64 __fastcall CImmersiveMonitorManager::Unregister(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r14
  unsigned int v5; // edi
  __int64 v6; // rbx
  PVOID Ptr; // r15
  void *i; // rbp
  __int64 v9; // rcx
  __int64 v10; // rdi
  _BYTE *v11; // r8

  v2 = this + 28;
  v5 = -2147024809;
  v6 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive(this + 28);
  Ptr = this[30].Ptr;
  for ( i = 0LL; i < Ptr; i = (char *)i + 1 )
  {
    v9 = *((_QWORD *)this[29].Ptr + (_QWORD)i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9) == a2 )
    {
      v10 = *((_QWORD *)this[29].Ptr + (_QWORD)i);
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)this[29].Ptr + (_QWORD)i));
        v6 = v10;
      }
      if ( i < this[30].Ptr )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this[29].Ptr + (_QWORD)i);
        v11 = this[30].Ptr;
        if ( i != v11 - 1 )
        {
          memmove_0(
            (char *)this[29].Ptr + 8 * (_QWORD)i,
            (char *)this[29].Ptr + 8 * (_QWORD)i + 8,
            8 * (v11 - (_BYTE *)i) - 8);
        }
        --this[30].Ptr;
      }
      v5 = 0;
      break;
    }
  }
  ReleaseSRWLockExclusive_0(v2);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
