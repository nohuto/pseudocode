/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180283B2C
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180289C64 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItem@@@12@XZ @ 0x1802817FC (--$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionListItem@@@12@X.c)
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x180289FAC (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration *a1,
        struct IExtensionStateManager *a2,
        struct _GUID *a3,
        void **a4)
{
  CExtensionListItem *v7; // rbx
  int v8; // edi
  CExtensionListItem *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = (CExtensionListItem *)a3;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionListItem,>(&v10);
  v7 = v10;
  if ( v10 )
  {
    v8 = CExtensionListItem::_Initialize(v10, a1, a2);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CExtensionListItem *, GUID *, void **))v7)(
             v7,
             &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
             a4);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(CExtensionListItem *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
