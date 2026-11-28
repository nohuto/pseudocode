/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18022D788
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180234F00 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180021DA0 (InlineIsEqualGUID.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3C50 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CA150 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@D.c)
 *     ??$Make@VCAppListExtensionItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListExtensionItem@@@12@XZ @ 0x18022B568 (--$Make@VCAppListExtensionItem@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListExtensionItem@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        struct IExtensionListItem *a1,
        struct IShellItem *a2,
        struct IAppListItem **a3)
{
  volatile int *v6; // rdx
  __int64 v7; // rbx
  int v8; // edi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rsi
  const GUID *v10; // rcx
  struct IExtensionListItem *v12; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<CAppListExtensionItem,>((__int64 *)&v12);
  v7 = (__int64)v12;
  if ( v12 )
  {
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12 + 3);
    v8 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64))QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           v7 + 24);
    if ( v8 >= 0 )
    {
      if ( *(struct IExtensionListItem **)(v7 + 16) != a1 )
      {
        v12 = a1;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v12);
        v12 = *(struct IExtensionListItem **)(v7 + 16);
        *(_QWORD *)(v7 + 16) = a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      }
      *a3 = 0LL;
      if ( InlineIsEqualGUID(&GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = (struct IAppListItem *)v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v8 = 0;
      }
      else if ( InlineIsEqualGUID(v10, v10) )
      {
        *a3 = (struct IAppListItem *)v7;
        v8 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v8 = -2147467262;
      }
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppListItem>::Release(v7, v6);
  return (unsigned int)v8;
}
