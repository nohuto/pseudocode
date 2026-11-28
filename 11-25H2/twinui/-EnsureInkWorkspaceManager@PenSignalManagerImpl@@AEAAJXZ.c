/*
 * XREFs of ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ @ 0x1802D2CAC
 * Callers:
 *     ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ @ 0x1802D3D40 (-ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ.c)
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ @ 0x1802D3DB0 (-ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250CC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021F17C (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PenSignalManagerImpl::EnsureInkWorkspaceManager(PenSignalManagerImpl *this)
{
  __int64 *v2; // rsi
  void **v3; // rax
  HRESULT v4; // ebx
  void *v5; // rbx
  __int64 (__fastcall *v6)(void *, __int64, _QWORD); // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  void *v12; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = (__int64 *)((char *)this + 152);
  if ( !*((_QWORD *)this + 19) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v3 = CWRLObjectWithGITSite::SiteUnk(this, &v12);
    v4 = IUnknown_QueryService((IUnknown *)*v3, &stru_180443140, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x97,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v4);
LABEL_9:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      return (unsigned int)v4;
    }
    v10 = 0LL;
    v5 = ppvOut;
    v6 = *(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.PenWorkspace",
      0x2Eu,
      0x2Du);
    v7 = v6(v5, v14, &v10);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 156LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      goto LABEL_9;
    }
    v7 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
           &v10,
           v2);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 158LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0LL;
}
