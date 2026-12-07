/*
 * XREFs of ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z
 * Callers:
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z
 * Callees:
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     ?GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMetadataExtractorWorkItem::_AddListToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3,
        struct IPropertyStoreCache *a4,
        int *a5)
{
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  struct IPropertyStoreVtbl *v10; // rax
  unsigned int i; // ebx
  struct IPropertyDescriptionListVtbl *v12; // rax
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-18h] BYREF

  lpVtbl = a3->lpVtbl;
  v16 = 0;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))lpVtbl->GetCount)(a3, &v16) >= 0 )
  {
    v10 = a2->lpVtbl;
    v15 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v10->QueryInterface)(
           a2,
           &GUID_21acd1da_1933_4fc6_938f_01f93986c419,
           &v15) >= 0 )
    {
      v13 = 0;
      hMem = 0LL;
      if ( (int)GetKeyArrayFromPropertyList(a3, (struct _tagpropertykey **)&hMem, &v13) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, hMem, v13);
        LocalFree(hMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    for ( i = 0; (unsigned int)CFrameWorkItem::_ShouldContinue(this) && i < v16; ++i )
    {
      v12 = a3->lpVtbl;
      hMem = 0LL;
      if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, HLOCAL *))v12->GetAt)(
             a3,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &hMem) >= 0 )
      {
        CMetadataExtractorWorkItem::_AddToPropArray(this, a2, (struct IPropertyDescription *)hMem, a4, a5);
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
    }
  }
}
