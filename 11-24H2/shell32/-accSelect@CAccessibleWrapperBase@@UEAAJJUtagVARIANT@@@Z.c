/*
 * XREFs of ?accSelect@CAccessibleWrapperBase@@UEAAJJUtagVARIANT@@@Z @ 0x1805394B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::accSelect(CAccessibleWrapperBase *this, __int64 a2, struct tagVARIANT *a3)
{
  __int64 v3; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v7; // [rsp+30h] [rbp-18h]

  v3 = *((_QWORD *)this + 4);
  pRecInfo = a3->pRecInfo;
  v6 = *(_OWORD *)&a3->vt;
  v7 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v3 + 168LL))(v3, a2, &v6);
}
