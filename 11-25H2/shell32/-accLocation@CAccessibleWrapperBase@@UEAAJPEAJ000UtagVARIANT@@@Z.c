/*
 * XREFs of ?accLocation@CAccessibleWrapperBase@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x1805498C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::accLocation(
        CAccessibleWrapperBase *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT *a6)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 (__fastcall *v9)(__int64 *, int *, int *, int *, int *, __int128 *); // rax
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  IRecordInfo *v12; // [rsp+50h] [rbp-18h]

  v6 = (__int64 *)*((_QWORD *)this + 4);
  v7 = *v6;
  pRecInfo = a6->pRecInfo;
  v11 = *(_OWORD *)&a6->vt;
  v9 = *(__int64 (__fastcall **)(__int64 *, int *, int *, int *, int *, __int128 *))(v7 + 176);
  v12 = pRecInfo;
  return v9(v6, a2, a3, a4, a5, &v11);
}
