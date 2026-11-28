/*
 * XREFs of ?get_accKeyboardShortcut@CAccessibleWrapperBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180549F50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::get_accKeyboardShortcut(
        CAccessibleWrapperBase *this,
        struct tagVARIANT *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v7; // [rsp+30h] [rbp-18h]

  v3 = *((_QWORD *)this + 4);
  pRecInfo = a2->pRecInfo;
  v6 = *(_OWORD *)&a2->vt;
  v7 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int16 **))(*(_QWORD *)v3 + 136LL))(v3, &v6, a3);
}
