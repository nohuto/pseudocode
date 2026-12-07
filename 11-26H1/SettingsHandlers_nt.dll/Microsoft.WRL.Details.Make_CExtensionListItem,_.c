/*
 * XREFs of ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItem@@@12@XZ
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z
 *     ??1?$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CExtensionListItem,>(_QWORD *a1)
{
  void *v2; // rax
  _QWORD *v3; // rbx
  struct IPropertyStore *v4; // rdx
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(592LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x250uLL);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>((__int64)v3);
    *v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::`vftable';
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::`vftable'{for `IExtensionListItemInternal'};
    v3[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithPropertyStore>'};
    if ( v5 )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    *v3 = &CExtensionListItem::`vftable';
    v3[1] = &CExtensionListItem::`vftable'{for `IExtensionListItemInternal'};
    v3[2] = &CExtensionListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithPropertyStore>'};
    v3[4] = 0LL;
    v3[5] = 0LL;
    wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)(v3 + 6), v4);
    if ( *a1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CExtensionStateManager>::~MakeAllocator<CExtensionStateManager>(&v7);
  return a1;
}
