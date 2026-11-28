/*
 * XREFs of ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800823EC
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18018EC2C (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802CBC8C (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180082854 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 *     ?GetHasNavigateRestrictions@NamespaceRestrictionHelper@@QEAAJPEA_N@Z @ 0x18008295C (-GetHasNavigateRestrictions@NamespaceRestrictionHelper@@QEAAJPEA_N@Z.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x180083394 (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x180083440 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800841F8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18008F7BC (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180190DCC (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801C3224 (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ReportNavigationRestriction @ 0x1802CCAB0 (ReportNavigationRestriction.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CExplorerBrowser::_BrowseToView(CExplorerBrowser *this, LPCITEMIDLIST pidl, int a3)
{
  HRESULT v6; // ebx
  int v7; // ebx
  int ShouldAllowAccessToFolder; // eax
  int v9; // eax
  struct TelemetryCorrelationVectorServiceProvider *v10; // rdi
  __int64 v11; // rax
  void *v12; // rdx
  __int64 v13; // rcx
  void *v14; // rbx
  __int64 (__fastcall *v15)(void *, _QWORD, const GUID *, GUID *, void **); // rsi
  int v16; // esi
  struct _DPA *v17; // rcx
  int v18; // eax
  PVOID v19; // rax
  void *v20; // rcx
  void *v21; // rcx
  int i; // edi
  struct _DPA *v23; // rcx
  int v24; // eax
  PVOID Ptr; // rax
  void *v26; // rcx
  bool v28[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v29; // [rsp+38h] [rbp-31h] BYREF
  LPVOID *p_pv; // [rsp+40h] [rbp-29h] BYREF
  __int64 v31; // [rsp+48h] [rbp-21h] BYREF
  char v32; // [rsp+50h] [rbp-19h]
  void *ppvOut; // [rsp+58h] [rbp-11h] BYREF
  int v34; // [rsp+60h] [rbp-9h] BYREF
  void *ppv; // [rsp+68h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+7h] BYREF
  struct TelemetryCorrelationVectorServiceProvider *v37; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = 0LL;
  if ( *((_DWORD *)this + 110) )
  {
    v6 = -2147024726;
LABEL_48:
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 15),
           (const GUID *const)&SID_NavigationErrorSink,
           &GUID_ea00a428_c4f6_4215_82c1_48e5f175d0d8,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v6);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&ppvOut);
    if ( *((_QWORD *)this + 58) )
    {
      for ( i = 0; ; ++i )
      {
        v23 = (struct _DPA *)*((_QWORD *)this + 58);
        if ( v23 )
        {
          v24 = *(_DWORD *)v23;
        }
        else
        {
          v24 = 0;
          v23 = 0LL;
        }
        if ( i >= v24 )
          break;
        Ptr = DPA_GetPtr(v23, i);
        if ( Ptr )
          (*(void (__fastcall **)(PVOID, LPCITEMIDLIST))(*(_QWORD *)Ptr + 48LL))(Ptr, pidl);
      }
    }
    goto LABEL_59;
  }
  v28[0] = 0;
  v29 = 0LL;
  if ( (int)NamespaceRestrictionHelper::GetHasNavigateRestrictions(this, v28) >= 0 && v28[0] )
  {
    p_pv = &pv;
    v31 = 0LL;
    v32 = 1;
    v7 = SHILAliasTranslate(pidl, &GUID_NULL, 63LL, &v31);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_pv);
    if ( v7 >= 0 )
      pidl = (LPCITEMIDLIST)pv;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    ppvOut = 0LL;
    v28[0] = 0;
    ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(&ppvOut, ppv, 1LL, v28);
    v6 = ShouldAllowAccessToFolder;
    if ( ShouldAllowAccessToFolder >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x182,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ShouldAllowAccessToFolder);
    if ( v6 >= 0 )
    {
      if ( !v28[0] )
      {
        v9 = ReportNavigationRestriction((struct IShellItem *)ppv);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA14,
            (int)"shell\\shell32\\explorerbrowser.cpp",
            (const char *)(unsigned int)v9);
        v6 = -2147024891;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA10,
        (int)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v6 >= 0 )
    {
      TelemetryCorrelationVectorServiceProvider::Make(&v37, *((_QWORD *)this + 15));
      v34 = 0;
      v10 = v37;
      if ( v37
        && (int)IUnknown_ProfferService(
                  ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
                  &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
                  ((unsigned __int64)v37 + 40) & -(__int64)(v37 != 0LL),
                  &v34) < 0 )
      {
        v34 = 0;
      }
      if ( (int)CExplorerBrowser::_EnsureTrackEvents(this) >= 0 )
      {
        v11 = *((_QWORD *)this + 151);
        v12 = ppv;
        *(_DWORD *)(v11 + 116) = 0;
        v13 = *(_QWORD *)(v11 + 96);
        if ( v13 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v13 + 24LL))(v13, v12);
      }
      *((_DWORD *)this + 110) = 1;
      ppvOut = 0LL;
      v14 = ppv;
      v15 = *(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v6 = v15(v14, *((_QWORD *)this + 49), &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, &ppvOut);
      if ( v6 >= 0 )
      {
        if ( !*((_QWORD *)this + 58) )
          goto LABEL_35;
        v16 = 0;
        do
        {
          v17 = (struct _DPA *)*((_QWORD *)this + 58);
          if ( v17 )
            v18 = *(_DWORD *)v17;
          else
            v18 = 0;
          if ( v16 >= v18 )
            break;
          v19 = DPA_GetPtr(v17, v16);
          if ( v19 )
            v6 = (*(__int64 (__fastcall **)(PVOID, LPCITEMIDLIST))(*(_QWORD *)v19 + 24LL))(v19, pidl);
          ++v16;
        }
        while ( v6 >= 0 );
        if ( v6 >= 0 )
        {
LABEL_35:
          v6 = CExplorerBrowser::_TryBrowseToSameView(this, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, a3);
          if ( v6 < 0 )
          {
            CExplorerBrowser::_CancelCurrentView(this);
            v6 = CExplorerBrowser::_SwitchView(
                   this,
                   (IUnknown *)ppvOut,
                   (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                   a3,
                   v10);
          }
          *(_QWORD *)((char *)this + 436) = 0LL;
          if ( v6 >= 0 )
            CExplorerBrowser::_NavigateNotifySuccess(this);
        }
      }
      *((_DWORD *)this + 110) = 0;
      if ( v34 )
        IUnknown_ProfferService(
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          0LL,
          &v34);
      v20 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
      }
      if ( v10 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v10);
    }
  }
  v21 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  if ( v6 < 0 )
    goto LABEL_48;
LABEL_59:
  v26 = pv;
  pv = 0LL;
  if ( v26 )
    CoTaskMemFree(v26);
  return (unsigned int)v6;
}
