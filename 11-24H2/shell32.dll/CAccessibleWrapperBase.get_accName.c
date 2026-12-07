/*
 * XREFs of ?get_accName@CAccessibleWrapperBase@@UEAAJUtagVARIANT@@PEAPEAG@Z
 * Callers:
 *     ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessibleWrapperBase::get_accName(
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
  return (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int16 **))(*(_QWORD *)v3 + 80LL))(v3, &v6, a3);
}
