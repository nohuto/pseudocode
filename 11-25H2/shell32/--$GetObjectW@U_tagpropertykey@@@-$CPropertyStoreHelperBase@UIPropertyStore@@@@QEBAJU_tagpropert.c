/*
 * XREFs of ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180346C3C
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180346B4C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180145368 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        __int64 a3,
        _QWORD *a4)
{
  int FailIf; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  pvar.vt = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &pvar);
  *a4 = 0LL;
  if ( FailIf >= 0 )
  {
    FailIf = -2147467262;
    if ( pvar.vt == 13 || pvar.vt == 66 )
      FailIf = (**(__int64 (__fastcall ***)(LARGE_INTEGER, GUID *, _QWORD *))pvar.hVal.QuadPart)(
                 pvar.hVal,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a4);
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
