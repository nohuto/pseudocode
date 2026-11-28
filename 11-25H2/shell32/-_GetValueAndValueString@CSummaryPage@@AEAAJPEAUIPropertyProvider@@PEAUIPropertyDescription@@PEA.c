/*
 * XREFs of ?_GetValueAndValueString@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@PEAPEAUIPropertyValue@@PEAPEAG@Z @ 0x180412BE4
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x180412368 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18006A2BC (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSummaryPage::_GetValueAndValueString(
        CSummaryPage *this,
        struct IPropertyProvider *a2,
        struct IPropertyDescription *a3,
        IUnknown **a4,
        unsigned __int16 **a5)
{
  int PropVariant; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+60h] [rbp-10h]

  *a4 = 0LL;
  *a5 = 0LL;
  v12 = 0LL;
  v13 = 0;
  PropVariant = ((__int64 (__fastcall *)(struct IPropertyDescription *, __int128 *))a3->lpVtbl->GetPropertyKey)(
                  a3,
                  &v12);
  if ( PropVariant >= 0 )
  {
    punk = 0LL;
    PropVariant = (*(__int64 (__fastcall **)(struct IPropertyProvider *, __int128 *, GUID *, IUnknown **))(*(_QWORD *)a2 + 64LL))(
                    a2,
                    &v12,
                    &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                    &punk);
    if ( PropVariant >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      PropVariant = IUnknown_GetPropVariant(punk, &pvar);
      if ( PropVariant >= 0 )
      {
        PropVariant = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, unsigned __int16 **))a3->lpVtbl->FormatForDisplay)(
                        a3,
                        &pvar,
                        0LL,
                        a5);
        if ( PropVariant >= 0 )
          IUnknown_Set(a4, punk);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)PropVariant;
}
