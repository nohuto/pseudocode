/*
 * XREFs of ?accLocation@CDelegateAccessibleImpl@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x180541740
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::accLocation(
        CDelegateAccessibleImpl *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT *a6)
{
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, int *, int *, int *, int *, __int128 *); // rax
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  IRecordInfo *v11; // [rsp+50h] [rbp-18h]

  v6 = *((_QWORD *)this + 1);
  if ( !v6 )
    return 2147549183LL;
  v7 = *(__int64 (__fastcall **)(__int64, int *, int *, int *, int *, __int128 *))(*(_QWORD *)v6 + 176LL);
  pRecInfo = a6->pRecInfo;
  v10 = *(_OWORD *)&a6->vt;
  v11 = pRecInfo;
  return v7(v6, a2, a3, a4, a5, &v10);
}
