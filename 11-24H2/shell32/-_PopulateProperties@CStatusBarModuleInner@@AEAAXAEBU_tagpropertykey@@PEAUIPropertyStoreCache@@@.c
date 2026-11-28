/*
 * XREFs of ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180014B74
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180014930 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180014D88 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CStatusBarModuleInner::_PopulateProperties(
        CStatusBarModuleInner *this,
        const struct _tagpropertykey *a2,
        struct IPropertyStoreCache *a3)
{
  const WCHAR *v5; // rax
  DirectUI::DUIXmlParser **Value; // rax
  DirectUI::DUIXmlParser *v7; // rdi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned int i; // ebx
  struct DirectUI::Element *v11; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyDescription *v15; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT propvarIn; // [rsp+58h] [rbp-28h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  v14 = 0;
  if ( ((int (__fastcall *)(struct IPropertyStoreCache *, const struct _tagpropertykey *, PROPVARIANT *, int *))a3->lpVtbl->GetValueAndState)(
         a3,
         a2,
         &propvarIn,
         &v14) >= 0 )
  {
    v5 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
    ppv = 0LL;
    if ( PSGetPropertyDescriptionListFromString(v5, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv) >= 0 )
    {
      v12 = 0;
      if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v12) >= 0 )
      {
        if ( dwTlsIndex != -1 && (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dwTlsIndex)) != 0LL )
          v7 = *Value;
        else
          v7 = 0LL;
        v8 = StrToID(L"PropertyFieldList");
        Descendent = DirectUI::Element::FindDescendent(this, v8);
        for ( i = 0; i < v12; ++i )
        {
          v15 = 0LL;
          if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IPropertyDescription **))(*(_QWORD *)ppv + 32LL))(
                 ppv,
                 i,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v15) >= 0
            && (int)CStatusBarModuleInner::_AppendProperty(this, v7, Descendent, a3, v15) >= 0 )
          {
            v11 = 0LL;
            if ( (int)DirectUI::DUIXmlParser::CreateElement(v7, L"FieldSeparator", 0LL, this, 0LL, &v11) >= 0 )
              DirectUI::Element::Add(Descendent, v11);
          }
          if ( v15 )
            ((void (__fastcall *)(struct IPropertyDescription *))v15->lpVtbl->Release)(v15);
        }
      }
    }
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  PropVariantClear(&propvarIn);
}
