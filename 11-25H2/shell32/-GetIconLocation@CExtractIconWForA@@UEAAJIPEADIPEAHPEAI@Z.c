/*
 * XREFs of ?GetIconLocation@CExtractIconWForA@@UEAAJIPEADIPEAHPEAI@Z @ 0x1802BE540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractIconWForA::GetIconLocation(CExtractIconWForA *this, __int64 a2, char *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}
