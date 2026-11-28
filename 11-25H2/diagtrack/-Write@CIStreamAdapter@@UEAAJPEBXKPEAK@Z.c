/*
 * XREFs of ?Write@CIStreamAdapter@@UEAAJPEBXKPEAK@Z @ 0x18014A3A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIStreamAdapter::Write(CIStreamAdapter *this, const void *a2, __int64 a3, unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, const void *, __int64, unsigned int *, _QWORD))(**((_QWORD **)this + 1) + 8LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4,
           0LL);
}
