/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800777A0
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18031679C (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Detail.c)
 *     ??1?$ComPtr@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180316B20 (--1-$ComPtr@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180317BA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISof_ea_180317BA0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180317BB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISof_ea_180317BB0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x180317BC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISof_ea_180317BC0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WEA@EAAKXZ @ 0x180317BD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISof_ea_180317BD0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WHI@EAAKXZ @ 0x180317BE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISof_ea_180317BE0.c)
 * Callees:
 *     ?DecrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800779D8 (-DecrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Release(
        __int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v5; // rtt

  v1 = *(_QWORD *)(a1 + 136);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v5 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 136), v1 - 1, v1);
    if ( v5 == v1 )
      goto LABEL_6;
  }
  v3 = Microsoft::WRL::Details::StrongReference::DecrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
LABEL_6:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v2 + 56) + 64LL))(v2 + 56, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
