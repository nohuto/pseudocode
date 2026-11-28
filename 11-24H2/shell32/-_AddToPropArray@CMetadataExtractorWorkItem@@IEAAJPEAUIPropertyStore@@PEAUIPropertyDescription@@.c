/*
 * XREFs of ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1803512F4
 * Callers:
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180350A20 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x1803511B4 (-_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUI.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x180351A4C (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180351CC4 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x1801D4184 (-_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVAR.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180352450 (-_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3,
        struct IPropertyStoreCache *a4,
        int *a5)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  int Value; // ebx
  struct IPropertyDescriptionVtbl *v11; // rax
  CMetadataExtractorWorkItem *v12; // rcx
  struct IPropertyDescriptionVtbl *v13; // rax
  struct IPropertyDescriptionVtbl *v14; // rax
  int v15; // edi
  struct IPropertyStoreVtbl *v16; // rax
  int v17; // ebx
  struct _tagpropertykey v19; // [rsp+30h] [rbp-61h] BYREF
  __int64 v20; // [rsp+50h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-39h] BYREF
  int v22; // [rsp+60h] [rbp-31h] BYREF
  enum PROPDESC_VIEW_FLAGS v23; // [rsp+64h] [rbp-2Dh] BYREF
  struct _tagpropertykey v24; // [rsp+68h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-11h] BYREF

  lpVtbl = a3->lpVtbl;
  v23 = PDVF_DEFAULT;
  Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))lpVtbl->GetViewFlags)(
            a3,
            &v23);
  if ( Value >= 0 )
  {
    v11 = a3->lpVtbl;
    memset(&v24, 0, sizeof(v24));
    Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))v11->GetPropertyKey)(
              a3,
              &v24);
    if ( Value >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v19 = v24;
      Value = CMetadataExtractorWorkItem::_GetValue(v12, a4, a2, &v19, &pvar);
      if ( Value >= 0 )
      {
        v13 = a3->lpVtbl;
        pv = 0LL;
        Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))v13->FormatForDisplay)(
                  a3,
                  &pvar,
                  0LL,
                  &pv);
        if ( Value >= 0 )
        {
          if ( *((_DWORD *)this + 29) == 1
            || (v14 = a3->lpVtbl,
                v22 = 0,
                ((void (__fastcall *)(struct IPropertyDescription *, __int64, int *))v14->GetTypeFlags)(a3, 2LL, &v22),
                (v22 & 2) != 0) )
          {
            v15 = 1;
          }
          else
          {
            v16 = a2->lpVtbl;
            v20 = 0LL;
            v15 = 0;
            if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v16->QueryInterface)(
                   a2,
                   &GUID_c8e2d566_186e_4d49_bf41_6909ead56acc,
                   &v20) >= 0 )
            {
              v17 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v20 + 24LL))(v20, &v24);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              LOBYTE(v15) = v17 != 0;
            }
          }
          if ( !*(_WORD *)pv && (v15 || (v23 & 0x20) != 0) )
          {
            Value = -2147024809;
          }
          else
          {
            Value = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &v24, &pvar, (unsigned int)v23, v15);
            if ( a5 && !v15 )
              *a5 = 1;
          }
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)Value;
}
