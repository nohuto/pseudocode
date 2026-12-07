/*
 * XREFs of ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??0CContactCallActivatedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCContactPostActivatedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCContactPostActivatedEventArgs@@@Z
 *     ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        struct IUnknown **a4)
{
  void *v8; // rax
  int v9; // esi
  CContactCallActivatedEventArgs *v10; // rax
  struct IUnknown *v11; // r9
  CContactMessageActivatedEventArgs *v12; // rbx
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rdx
  void *v16; // [rsp+20h] [rbp-18h] BYREF
  CContactMessageActivatedEventArgs *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(232LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = CContactCallActivatedEventArgs::CContactCallActivatedEventArgs((CContactCallActivatedEventArgs *)v8);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CContactPostActivatedEventArgs>::Attach((__int64 *)&v17, (__int64)v10);
    v11 = *a4;
    v12 = v17;
    v13 = *a3;
    v14 = *a2;
    v16 = 0LL;
    v9 = CContactMessageActivatedEventArgs::RuntimeClassInitialize((HSTRING *)v17, v14, v13, v11);
    if ( v9 >= 0 )
    {
      v9 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v12 + 2))(
             (__int64)v12 + 16,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a1);
      if ( !v12 )
      {
        goto LABEL_8;
      }
    }
    else if ( !v12 )
    {
      goto LABEL_8;
    }
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v12 + 2) + 16LL))((__int64)v12 + 16);
    goto LABEL_8;
  }
  v9 = -2147024882;
LABEL_8:
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v16);
  return (unsigned int)v9;
}
