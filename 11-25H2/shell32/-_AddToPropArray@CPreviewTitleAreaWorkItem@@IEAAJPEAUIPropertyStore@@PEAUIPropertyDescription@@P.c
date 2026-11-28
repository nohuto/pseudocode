/*
 * XREFs of ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x18035BCDC
 * Callers:
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x18035B61C (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 *     ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18035BBB0 (-_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIP.c)
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x18035BFEC (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803599E0 (-_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpr.c)
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z @ 0x18035B574 (-_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3,
        struct IPropertyStoreCache *a4)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  int Value; // ebx
  struct IPropertyDescriptionVtbl *v10; // rax
  CMetadataExtractorWorkItem *v11; // rcx
  struct IPropertyDescriptionVtbl *v12; // rax
  void *v13; // rcx
  int v14; // eax
  struct _tagpropertykey v16; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  enum PROPDESC_VIEW_FLAGS v18; // [rsp+58h] [rbp-21h] BYREF
  struct _tagpropertykey v19; // [rsp+60h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-1h] BYREF

  lpVtbl = a3->lpVtbl;
  v18 = PDVF_DEFAULT;
  Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))lpVtbl->GetViewFlags)(
            a3,
            &v18);
  if ( Value >= 0 )
  {
    v10 = a3->lpVtbl;
    memset(&v19, 0, sizeof(v19));
    Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))v10->GetPropertyKey)(
              a3,
              &v19);
    if ( Value >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v16 = v19;
      Value = CMetadataExtractorWorkItem::_GetValue(v11, a4, a2, &v16, &pvar);
      if ( Value >= 0 )
      {
        v12 = a3->lpVtbl;
        pv = 0LL;
        Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))v12->FormatForDisplay)(
                  a3,
                  &pvar,
                  0LL,
                  &pv);
        if ( Value >= 0 )
        {
          v13 = pv;
          if ( *(_WORD *)pv )
          {
            v14 = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(this, &v19, &pvar, (unsigned int)v18);
            v13 = pv;
            Value = v14;
          }
          else
          {
            Value = -2147024809;
          }
          CoTaskMemFree(v13);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)Value;
}
