/*
 * XREFs of ?ApproveWinRtActivation@UwpWindowWrapperBase@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitImportanceVector@UwpWindowWrapperBase@@AEAAXXZ
 *     ?v_ApproveWinRtActivation@UwpWindowWrapper@@EEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall UwpWindowWrapperBase::ApproveWinRtActivation(UwpWindowWrapperBase *this)
{
  char *v2; // rdi
  void (__fastcall *v3)(UwpWindowWrapper *); // rax
  UwpWindowWrapper *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 33) + 208LL))(*((_QWORD *)this + 33), &SRWLock);
  *((_BYTE *)this + 532) = 0;
  v2 = (char *)this - 16;
  if ( *((_DWORD *)this + 70) )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 224LL))((char *)this - 16);
  }
  UwpWindowWrapperBase::CommitImportanceVector((UwpWindowWrapperBase *)((char *)this - 16));
  v3 = *(void (__fastcall **)(UwpWindowWrapper *))(*(_QWORD *)v2 + 248LL);
  v4 = (UwpWindowWrapperBase *)((char *)this - 16);
  if ( v3 == UwpWindowWrapper::v_ApproveWinRtActivation )
  {
    UwpWindowWrapper::v_ApproveWinRtActivation(v4);
  }
  else
  {
    v3(v4);
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}
