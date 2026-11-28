/*
 * XREFs of ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1800ACFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z @ 0x1800866DC (--8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CShellExperienceDispatcher::IsRegisteredApp(RTL_SRWLOCK *this, HSTRING a2, bool *a3)
{
  RTL_SRWLOCK *v3; // rdi
  _QWORD *Ptr; // rbp
  _QWORD *i; // rbx
  HSTRING v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v3 = this + 18;
  AcquireSRWLockShared(this + 18);
  Ptr = this[8].Ptr;
  for ( i = this[7].Ptr; i != Ptr && !Microsoft::WRL::Wrappers::operator==((HSTRING *)(i[1] + 8LL), &v9); i += 5 )
    ;
  *a3 = i != this[8].Ptr;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return 0LL;
}
