/*
 * XREFs of ?get_accHelpTopic@CAccessible@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z @ 0x180573DA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accHelpTopic(
        CAccessible *this,
        unsigned __int16 **a2,
        struct tagVARIANT *a3,
        int *a4)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  IRecordInfo *v9; // [rsp+40h] [rbp-18h]

  *a2 = 0LL;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
    return 2147614723LL;
  v4 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v4 )
    return 2147614723LL;
  v5 = *v4;
  pRecInfo = a3->pRecInfo;
  v8 = *(_OWORD *)&a3->vt;
  v9 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 **, __int128 *, int *))(v5 + 128))(v4, a2, &v8, a4);
}
