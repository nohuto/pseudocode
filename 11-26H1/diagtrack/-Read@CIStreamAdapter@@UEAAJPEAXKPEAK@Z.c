/*
 * XREFs of ?Read@CIStreamAdapter@@UEAAJPEAXKPEAK@Z @ 0x180306620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIStreamAdapter::Read(CIStreamAdapter *this, void *a2, __int64 a3, unsigned int *a4)
{
  return (***((__int64 (__fastcall ****)(_QWORD, void *, __int64, unsigned int *, _QWORD))this + 1))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4,
           0LL);
}
