/*
 * XREFs of ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180075B3C
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18001BDE0 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180075DC4 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180075E90 (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CGetPropertiesWorkItem::_CachePropertyList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3)
{
  unsigned int i; // edi
  struct IPropertyDescription *v7; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  struct IPropertyDescription *v10; // [rsp+48h] [rbp-18h] BYREF

  v8 = 0;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v8) >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( !(unsigned int)CFrameWorkItem::_ShouldContinue(this) )
        break;
      v10 = 0LL;
      if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))a3->lpVtbl->GetAt)(
             a3,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v10) >= 0
        && (int)CGetPropertiesWorkItem::_CacheProperty(this, a2, v10) >= 0 )
      {
        v9 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int64 *))v10->lpVtbl->QueryInterface)(
               v10,
               &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
               &v9) >= 0 )
        {
          v7 = 0LL;
          if ( (*(int (__fastcall **)(__int64, const wchar_t *, GUID *, struct IPropertyDescription **))(*(_QWORD *)v9 + 192LL))(
                 v9,
                 L"System.RelatedProperty.Verb",
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v7) >= 0 )
            CGetPropertiesWorkItem::_CacheProperty(this, a2, v7);
          if ( v7 )
            ((void (__fastcall *)(struct IPropertyDescription *))v7->lpVtbl->Release)(v7);
          v7 = 0LL;
          if ( (*(int (__fastcall **)(__int64, const wchar_t *, GUID *, struct IPropertyDescription **))(*(_QWORD *)v9 + 192LL))(
                 v9,
                 L"System.RelatedProperty.Text",
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v7) >= 0 )
            CGetPropertiesWorkItem::_CacheProperty(this, a2, v7);
          if ( v7 )
            ((void (__fastcall *)(struct IPropertyDescription *))v7->lpVtbl->Release)(v7);
          v7 = 0LL;
          if ( (*(int (__fastcall **)(__int64, const wchar_t *, GUID *, struct IPropertyDescription **))(*(_QWORD *)v9 + 192LL))(
                 v9,
                 L"System.RelatedProperty.Icon",
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v7) >= 0 )
            CGetPropertiesWorkItem::_CacheProperty(this, a2, v7);
          if ( v7 )
            ((void (__fastcall *)(struct IPropertyDescription *))v7->lpVtbl->Release)(v7);
          v7 = 0LL;
          if ( (*(int (__fastcall **)(__int64, const wchar_t *, GUID *, struct IPropertyDescription **))(*(_QWORD *)v9 + 192LL))(
                 v9,
                 L"System.RelatedProperty.Tooltip",
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v7) >= 0 )
            CGetPropertiesWorkItem::_CacheProperty(this, a2, v7);
          if ( v7 )
            ((void (__fastcall *)(struct IPropertyDescription *))v7->lpVtbl->Release)(v7);
        }
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( v10 )
        ((void (__fastcall *)(struct IPropertyDescription *))v10->lpVtbl->Release)(v10);
    }
  }
}
