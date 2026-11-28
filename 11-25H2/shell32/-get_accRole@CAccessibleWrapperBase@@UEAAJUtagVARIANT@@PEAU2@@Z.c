/*
 * XREFs of ?get_accRole@CAccessibleWrapperBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x18054A0D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::get_accRole(
        CAccessibleWrapperBase *this,
        struct tagVARIANT *a2,
        struct tagVARIANT *a3)
{
  __int64 v3; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v7; // [rsp+30h] [rbp-18h]

  v3 = *((_QWORD *)this + 4);
  pRecInfo = a2->pRecInfo;
  v6 = *(_OWORD *)&a2->vt;
  v7 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64, __int128 *, struct tagVARIANT *))(*(_QWORD *)v3 + 104LL))(v3, &v6, a3);
}
