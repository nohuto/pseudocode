/*
 * XREFs of ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180446AAC
 * Callers:
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x1804464C8 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1802E655C (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetAppliedFilters(CSuggestFilterWorker *this, struct IFilterCondition **a2)
{
  __int64 v3; // rcx
  int FilterProperty; // edi
  const ITEMIDLIST *v6; // rcx
  struct IFilterCondition *v7; // rbx
  struct IFilterCondition *v9; // [rsp+20h] [rbp-38h] BYREF
  struct _tagpropertykey v10; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 15);
  memset(&v10, 0, sizeof(v10));
  FilterProperty = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v3 + 32LL))(
                     v3,
                     0LL,
                     &v10);
  if ( FilterProperty >= 0 )
  {
    v6 = (const ITEMIDLIST *)*((_QWORD *)this + 13);
    v9 = 0LL;
    FilterProperty = GetFilterProperty(v6, 0LL, &v10, &v9);
    if ( FilterProperty >= 0 )
    {
      v7 = v9;
      FilterProperty = (**(__int64 (__fastcall ***)(struct IFilterCondition *, GUID *, struct IFilterCondition **))v9)(
                         v9,
                         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         a2);
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)FilterProperty;
}
