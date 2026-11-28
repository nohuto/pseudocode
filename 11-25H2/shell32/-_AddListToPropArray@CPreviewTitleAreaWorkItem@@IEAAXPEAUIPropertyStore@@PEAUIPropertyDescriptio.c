/*
 * XREFs of ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x18035B61C
 * Callers:
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x18035BFEC (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180075DC4 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x1800C5544 (-GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x18035BCDC (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPreviewTitleAreaWorkItem::_AddListToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3,
        struct IPropertyStoreCache *a4)
{
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  struct IPropertyStoreVtbl *v9; // rax
  unsigned int i; // ebx
  struct IPropertyDescriptionListVtbl *v11; // rax
  unsigned int v12; // [rsp+30h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-20h] BYREF

  lpVtbl = a3->lpVtbl;
  v15 = 0;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))lpVtbl->GetCount)(a3, &v15) >= 0 )
  {
    v9 = a2->lpVtbl;
    v14 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v9->QueryInterface)(
           a2,
           &GUID_21acd1da_1933_4fc6_938f_01f93986c419,
           &v14) >= 0 )
    {
      v12 = 0;
      hMem = 0LL;
      if ( (int)GetKeyArrayFromPropertyList(a3, (struct _tagpropertykey **)&hMem, &v12) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, hMem, v12);
        LocalFree(hMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    for ( i = 0; (unsigned int)CFrameWorkItem::_ShouldContinue(this) && i < v15; ++i )
    {
      v11 = a3->lpVtbl;
      hMem = 0LL;
      if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, HLOCAL *))v11->GetAt)(
             a3,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &hMem) >= 0 )
      {
        CPreviewTitleAreaWorkItem::_AddToPropArray(this, a2, (struct IPropertyDescription *)hMem, a4);
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
    }
  }
}
