/*
 * XREFs of ?_UpdateDefaultSaveValue@CLibraryPropHandler@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyStore@@AEBUtagPROPVARIANT@@@Z @ 0x18051CAA8
 * Callers:
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x18051D2A0 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::_UpdateDefaultSaveValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        struct IPropertyStore *a3,
        const struct tagPROPVARIANT *a4)
{
  int v7; // ebx
  struct IPropertyStoreVtbl *lpVtbl; // rax
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  BYTE *v12; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-30h] BYREF
  LONG v14; // [rsp+58h] [rbp-18h] BYREF

  v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, const struct tagPROPVARIANT *))a3->lpVtbl->SetValue)(
         a3,
         &PKEY_DefaultSaveLocationDisplay,
         a4);
  if ( v7 >= 0 )
  {
    lpVtbl = a3->lpVtbl;
    v11 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a3,
           &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
           &v11);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v14 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, BYTE **, LONG *))(*(_QWORD *)v11 + 40LL))(v11, &v12, &v14);
      if ( v7 >= 0 )
      {
        v9 = *((_QWORD *)this + 44);
        *(_OWORD *)&pvar.vt = 0LL;
        pvar.vt = 65;
        pvar.bstrblobVal.pData = v12;
        pvar.lVal = v14;
        v7 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, __int128 *, PROPVARIANT *))(*(_QWORD *)v9 + 152LL))(
               v9,
               a2,
               &PKEY_DefaultSaveLocationIconContainer,
               &pvar);
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v7;
}
