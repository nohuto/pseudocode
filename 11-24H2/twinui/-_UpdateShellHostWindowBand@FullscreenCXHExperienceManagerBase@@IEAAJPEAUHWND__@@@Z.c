/*
 * XREFs of ?_UpdateShellHostWindowBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x18027FD80
 * Callers:
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18027C6D4 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250BC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$com_ptr_t@UIAudioFlyoutController@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18010CC5C (--1-$com_ptr_t@UIAudioFlyoutController@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180280148 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebu_ea_180280148.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenCXHExperienceManagerBase::_UpdateShellHostWindowBand(
        FullscreenCXHExperienceManagerBase *this,
        HWND a2)
{
  void **v4; // rax
  HRESULT v5; // ebx
  void *v6; // rbx
  void (__fastcall *v7)(void *, _QWORD, HWND, _QWORD); // rdi
  unsigned int v8; // eax
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF
  void *v11; // [rsp+60h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl);
  if ( *((_QWORD *)this + 41) )
  {
    ppvOut = 0LL;
    v4 = CWRLObjectWithGITSite::SiteUnk(this, &v11);
    v5 = IUnknown_QueryService(
           (IUnknown *)*v4,
           &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
           &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v11);
    if ( v5 >= 0 )
    {
      v6 = ppvOut;
      v7 = *(void (__fastcall **)(void *, _QWORD, HWND, _QWORD))(*(_QWORD *)ppvOut + 32LL);
      v8 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
      v7(v6, *((_QWORD *)this + 41), a2, v8);
    }
    wil::com_ptr_t<IAudioFlyoutController,wil::err_returncode_policy>::~com_ptr_t<IAudioFlyoutController,wil::err_returncode_policy>((__int64 *)&ppvOut);
  }
  return 0LL;
}
