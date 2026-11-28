/*
 * XREFs of ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005FBC4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005FAC0 (-CreateInstance@-$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x18005FC90 (-RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ.c)
 *     ??0PenSignalManagerImpl@@QEAA@XZ @ 0x18005FD0C (--0PenSignalManagerImpl@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIPenSignalManager@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIPenSignalManager@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180060C70 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCI_ea_180060C70.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenSignalManagerImpl,IUnknown,>(_QWORD *a1)
{
  PenSignalManagerImpl *v2; // rax
  PenSignalManagerImpl *v3; // rbx
  int v4; // edi
  __int64 (__fastcall *v5)(PenSignalManagerImpl *, GUID *, _QWORD *); // rax
  int v6; // eax

  *a1 = 0LL;
  v2 = (PenSignalManagerImpl *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 2147942414LL;
  v3 = PenSignalManagerImpl::PenSignalManagerImpl(v2);
  v4 = PenSignalManagerImpl::RuntimeClassInitialize(v3);
  if ( v4 < 0 )
  {
    if ( v3 )
      (*(void (__fastcall **)(PenSignalManagerImpl *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    v5 = **(__int64 (__fastcall ***)(PenSignalManagerImpl *, GUID *, _QWORD *))v3;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IPenSignalManager,Microsoft::WRL::FtmBase>> )
      v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IPenSignalManager,Microsoft::WRL::FtmBase>>(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    else
      v6 = v5(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v4 = v6;
    (*(void (__fastcall **)(PenSignalManagerImpl *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
