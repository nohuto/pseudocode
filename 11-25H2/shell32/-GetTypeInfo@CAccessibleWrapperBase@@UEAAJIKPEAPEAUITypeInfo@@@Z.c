/*
 * XREFs of ?GetTypeInfo@CAccessibleWrapperBase@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180549160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::GetTypeInfo(
        CAccessibleWrapperBase *this,
        __int64 a2,
        __int64 a3,
        struct ITypeInfo **a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct ITypeInfo **))(**((_QWORD **)this + 4) + 32LL))(
           *((_QWORD *)this + 4),
           a2,
           a3,
           a4);
}
