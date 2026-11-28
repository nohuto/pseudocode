/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ACB80
 * Callers:
 *     ?Attach@?$ComPtr@VTransitionCoordinator@@@WRL@Microsoft@@QEAAXPEAVTransitionCoordinator@@@Z @ 0x1800C419C (-Attach@-$ComPtr@VTransitionCoordinator@@@WRL@Microsoft@@QEAAXPEAVTransitionCoordinator@@@Z.c)
 *     ??$MakeAndInitialize@VTransitionCoordinator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803612FC (--$MakeAndInitialize@VTransitionCoordinator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180361AE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180361AE0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180361AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180361AF0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@WFI@EAAKXZ @ 0x180361B00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180361B00.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@WGA@EAAKXZ @ 0x180361B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180361B10.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@WGI@EAAKXZ @ 0x180361B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180361B20.c)
 * Callees:
 *     ??_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z @ 0x18022A490 (--_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Release(
        __int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, _QWORD, __int64, __int64); // rax

  v1 = 0x7FFFFFFFLL;
  do
    v2 = *(unsigned int *)(a1 + 116);
  while ( (_DWORD)v2 != 0x7FFFFFFF
       && (_DWORD)v2 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 116), v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( a1 )
    {
      v4 = a1 + 24;
      v5 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 64LL);
      if ( (char *)v5 == (char *)CIconicRepresentationLoader::`vector deleting destructor' )
        CIconicRepresentationLoader::`vector deleting destructor'(v4, (unsigned int)v2, v2, 0x7FFFFFFFLL);
      else
        v5(v4, (unsigned int)v2, v2, 0x7FFFFFFFLL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
        v2,
        v1);
  }
  return v3;
}
