/*
 * XREFs of ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180384C30
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1803867A4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18038738C (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800B4E44 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x1800C29C0 (-TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z.c)
 *     ?GetAsString@CPropVariant@@QEBAJPEAPEAG@Z @ 0x18019D26C (-GetAsString@CPropVariant@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        unsigned __int16 **a3)
{
  int v4; // eax
  int FailIf; // ebx
  PWSTR *v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v8 = *a2;
  pvar.vt = 0;
  v4 = *((_DWORD *)a2 + 4);
  *a3 = 0LL;
  v9 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v8, &pvar);
  if ( FailIf >= 0 )
  {
    if ( (unsigned __int8)CPropVariant::TryStealString((CPropVariant *)&pvar, a3) )
      FailIf = 0;
    else
      FailIf = CPropVariant::GetAsString(&pvar, v6);
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
