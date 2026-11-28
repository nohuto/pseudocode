/*
 * XREFs of ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x180210CA0
 * Callers:
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801E62F0 (-OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210370 (-OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B5918 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800C0CF8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DB8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     Windows::Internal::_anonymous_namespace_::TryToReturnActivation @ 0x180211440 (Windows--Internal--_anonymous_namespace_--TryToReturnActivation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(
        CharmsBarStyleFlyoutExperienceManager *this)
{
  HWND ForegroundWindow; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 12) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                                     *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 12),
                                     v3) )
    {
      v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 62);
      CRPCTimeout::CRPCTimeout(Parameter, 0);
      v8 = 0LL;
      v5 = **v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( v5(v4, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v8) >= 0 )
        Windows::Internal::_anonymous_namespace_::TryToReturnActivation(v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
  }
  return 0LL;
}
