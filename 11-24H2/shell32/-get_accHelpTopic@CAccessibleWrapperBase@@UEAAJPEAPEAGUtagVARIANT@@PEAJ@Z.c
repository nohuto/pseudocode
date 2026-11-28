/*
 * XREFs of ?get_accHelpTopic@CAccessibleWrapperBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z @ 0x180539920
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::get_accHelpTopic(
        CAccessibleWrapperBase *this,
        unsigned __int16 **a2,
        struct tagVARIANT *a3,
        int *a4)
{
  __int64 v4; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+40h] [rbp-18h]

  v4 = *((_QWORD *)this + 4);
  pRecInfo = a3->pRecInfo;
  v7 = *(_OWORD *)&a3->vt;
  v8 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, __int128 *, int *))(*(_QWORD *)v4 + 128LL))(
           v4,
           a2,
           &v7,
           a4);
}
