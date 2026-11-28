/*
 * XREFs of ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1801251F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UICoreWindowFactory@Core@UI@Windows@@@WRL@Microsoft@@@012@@Z @ 0x180123064 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@_ea_180123064.c)
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180125500 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMainWindowHandler::Execute(
        CMainWindowHandler *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v5; // rdi
  __int64 (__fastcall *v9)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, IUnknown **); // rbx
  int Instance; // ebx
  ImmersiveAssociationHelpers *StringRawBuffer; // rbx
  const unsigned __int16 *v12; // rax
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *v16; // [rsp+50h] [rbp-10h] BYREF
  __int64 v17; // [rsp+58h] [rbp-8h] BYREF

  v5 = a5;
  v16 = 0LL;
  v9 = **(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, IUnknown **))a5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  Instance = v9(v5, &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a, &v16);
  if ( Instance >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                 (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      punkSite = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
      StringRawBuffer = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(a3, 0LL);
      v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
      Instance = GetMainWindowViewPreferenceSite(v16, v12, StringRawBuffer, &punkSite);
      if ( Instance >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        CoAllowSetForegroundWindow(punk, 0LL);
        v17 = 0LL;
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&v17);
        if ( Instance >= 0 )
        {
          LODWORD(a5) = 0;
          Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, _DWORD, struct Windows::ApplicationModel::Actions::IActionActivationInfo **))punk->__vftable[1].QueryInterface)(
                       punk,
                       a3,
                       v17,
                       a2,
                       a4,
                       0,
                       &a5);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, _QWORD))(*(_QWORD *)v5 + 48LL))(
                         v5,
                         (unsigned int)a5);
        }
        IUnknown_SetSite(punk, 0LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  return (unsigned int)Instance;
}
