/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800187B8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800171F0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18001889C (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800189CC (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180019840 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180019840.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x180052694 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowMessageService,IUnknown,>(_QWORD *a1)
{
  CImmersiveWindowMessageService *v2; // rax
  CImmersiveWindowMessageService *v3; // rbx
  int inited; // edi
  __int64 (__fastcall *v5)(CImmersiveWindowMessageService *, GUID *, _QWORD *); // rax
  int Interface; // eax

  *a1 = 0LL;
  v2 = (CImmersiveWindowMessageService *)operator new(0x178uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 2147942414LL;
  v3 = CImmersiveWindowMessageService::CImmersiveWindowMessageService(v2);
  inited = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveWindowMessageService *)((char *)v3 + 40),
             &IID_IImmersiveWindowMessageService);
  if ( inited >= 0 )
    inited = CObjectWithThreadUseDetection::InitApartmentId((CImmersiveWindowMessageService *)((char *)v3 + 160));
  if ( inited < 0 )
  {
    if ( v3 )
      (*(void (__fastcall **)(CImmersiveWindowMessageService *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    v5 = **(__int64 (__fastcall ***)(CImmersiveWindowMessageService *, GUID *, _QWORD *))v3;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::QueryInterface(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v5(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    inited = Interface;
    (*(void (__fastcall **)(CImmersiveWindowMessageService *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)inited;
}
