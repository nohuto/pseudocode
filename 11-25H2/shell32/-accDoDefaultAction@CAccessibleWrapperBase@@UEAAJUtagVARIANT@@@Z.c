/*
 * XREFs of ?accDoDefaultAction@CAccessibleWrapperBase@@UEAAJUtagVARIANT@@@Z @ 0x180549730
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::accDoDefaultAction(CAccessibleWrapperBase *this, struct tagVARIANT *a2)
{
  __int64 v2; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v6; // [rsp+30h] [rbp-18h]

  v2 = *((_QWORD *)this + 4);
  pRecInfo = a2->pRecInfo;
  v5 = *(_OWORD *)&a2->vt;
  v6 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v2 + 200LL))(v2, &v5);
}
