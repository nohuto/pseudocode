/*
 * XREFs of ?SetWindowBand@UwpWindowWrapperBase@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UwpWindowWrapperBase::SetWindowBand(UwpWindowWrapperBase *this, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  CPrivilegedPresentationOperations *v6; // rcx
  signed int (__fastcall *v7)(CPrivilegedPresentationOperations *, __int64, __int64, unsigned int); // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 35) + 208LL))(*((_QWORD *)this + 35), &SRWLock);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
  *((_DWORD *)this + 123) = a2;
  v4 = *((int *)this + 74);
  if ( *((_DWORD *)this + 74) && a2 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 35) + 160LL))(*((_QWORD *)this + 35), &v9);
    v6 = *(CPrivilegedPresentationOperations **)v5;
    v7 = *(signed int (__fastcall **)(CPrivilegedPresentationOperations *, __int64, __int64, unsigned int))(**(_QWORD **)v5 + 32LL);
    if ( v7 == CPrivilegedPresentationOperations::SetWindowBand )
    {
      CPrivilegedPresentationOperations::SetWindowBand(v6, v4, 0LL, a2);
    }
    else
    {
      v7(v6, v4, 0LL, a2);
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}
