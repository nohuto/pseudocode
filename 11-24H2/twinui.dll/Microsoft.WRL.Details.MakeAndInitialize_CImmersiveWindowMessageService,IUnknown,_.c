/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowMessageService,IUnknown,>(void **a1)
{
  CImmersiveWindowMessageService *v2; // rax
  char *v3; // rbx
  int inited; // edi
  __int64 (__fastcall *v5)(char *, __int64, void **); // rax
  int Interface; // eax

  *a1 = 0LL;
  v2 = (CImmersiveWindowMessageService *)operator new(376LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v3 = (char *)CImmersiveWindowMessageService::CImmersiveWindowMessageService(v2);
  inited = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)(v3 + 40),
             &IID_IImmersiveWindowMessageService);
  if ( inited >= 0 )
  {
    inited = CObjectWithThreadUseDetection::InitApartmentId((CObjectWithThreadUseDetection *)(v3 + 160));
  }
  if ( inited < 0 )
  {
    if ( v3 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  else
  {
    v5 = **(__int64 (__fastcall ***)(char *, __int64, void **))v3;
    if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::QueryInterface(
                    v3,
                    (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    }
    else
    {
      Interface = v5(v3, (__int64)&GUID_00000000_0000_0000_c000_000000000046, a1);
    }
    inited = Interface;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)inited;
}
