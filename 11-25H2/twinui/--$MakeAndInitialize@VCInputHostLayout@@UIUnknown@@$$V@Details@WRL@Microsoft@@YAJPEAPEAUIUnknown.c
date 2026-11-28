/*
 * XREFs of ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008FF90
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008FF10 (-CreateInstance@-$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180026218 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCIm.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800526A4 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800904FC (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180090530 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180090530.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F0B4 (-ResultFromLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x1802480A4 (--0CInputHostLayout@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputHostLayout,IUnknown,>(_QWORD *a1)
{
  CInputHostLayout *v2; // rax
  unsigned int v3; // ebx
  CInputHostLayout *v4; // rax
  CInputHostLayout *v5; // rbx
  int Error; // edi
  PTP_WORK ThreadpoolWork; // rax
  CInputHostLayout *v9; // [rsp+30h] [rbp+8h] BYREF
  CInputHostLayout *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CInputHostLayout *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_11:
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v9);
    return v3;
  }
  v4 = CInputHostLayout::CInputHostLayout(v2);
  v9 = 0LL;
  v5 = v4;
  v10 = v4;
  Error = CImmersiveShellComponent::RegisterServiceInformation(
            (CInputHostLayout *)((char *)v4 + 72),
            (const struct _GUID *)&SID_InputHostLayout);
  if ( Error >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork(CInputHostLayout::_s_ProcessNotificationQueue, v5, 0LL);
    *((_QWORD *)v5 + 42) = ThreadpoolWork;
    if ( ThreadpoolWork )
    {
LABEL_10:
      v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>(
             (__int64)v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&v10);
      goto LABEL_11;
    }
    Error = ResultFromLastError();
  }
  if ( Error >= 0 )
    goto LABEL_10;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::Release(v5);
  return (unsigned int)Error;
}
