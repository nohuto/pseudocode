/*
 * XREFs of ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 * Callers:
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetAsString@CPropVariant@@QEBAJPEAPEAG@Z
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        _QWORD *a1,
        DEVPROPKEY *a2,
        unsigned __int16 **a3)
{
  DEVPROPID pid; // eax
  int FailIf; // ebx
  unsigned __int16 **v6; // rdx
  DEVPROPGUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  DEVPROPID v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  fmtid = a2->fmtid;
  pvar.vt = 0;
  pid = a2->pid;
  *a3 = 0LL;
  v9 = pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&fmtid, &pvar);
  if ( FailIf >= 0 )
  {
    if ( (unsigned __int8)CPropVariant::TryStealString((CPropVariant *)&pvar, a3) )
    {
      FailIf = 0;
    }
    else
    {
      FailIf = CPropVariant::GetAsString(&pvar, v6);
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
