/*
 * XREFs of ?Resume@CreateObjectTaskDelegate@@UEAAJXZ @ 0x180348790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateObjectTaskDelegate::Resume(CreateObjectTaskDelegate *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
}
